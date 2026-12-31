# Port-Driver-with-Autosar

Port Driver with AUTOSAR
An AUTOSAR-compliant Port Driver implementation for microcontroller GPIO pin configuration, developed as part of an AUTOSAR MCAL (Microcontroller Abstraction Layer) learning project.

📋 Overview
This project implements the AUTOSAR Port Driver module, which is responsible for initializing and configuring the microcontroller's general-purpose input/output (GPIO) pins. The Port Driver is a fundamental MCAL module that:

Initializes all microcontroller pins during startup

Configures pin direction (input/output)

Sets pin mode (DIO, ADC, PWM, UART, etc.)

Configures internal pull-up/pull-down resistors

Sets initial pin levels

Provides runtime APIs to change pin direction and mode

📁 Repository Structure
text
Port-Driver-with-Autosar/
├── AUTOSAR_Full_Project/     # Complete AUTOSAR project integration
├── Port_Autozar_driver/      # Port Driver module source files
└── README.md
Port_Autozar_driver/ — Contains the Port Driver implementation: source files (.c), header files (.h), and configuration files.

AUTOSAR_Full_Project/ — Contains the full project integration, including the application layer, other MCAL modules, and build configuration.

🔧 Features
AUTOSAR-compliant API implementation (Port_Init, Port_SetPinDirection, Port_RefreshPortDirection, Port_SetPinMode, etc.)

Configurable pin settings via 
Port_Cfg.h
 and Port_PBcfg.c

Support for multiple pin modes (DIO, ADC, PWM, UART, etc.)

DET (Development Error Tracer) error checking

Version checking (Port_GetVersionInfo)

Pre-compile and post-build configuration support

🛠️ Requirements
IDE / Toolchain: [Specify your IDE, e.g., Eclipse / Keil / IAR / TivaWare]

Microcontroller: [Specify target MCU, e.g., TM4C123GH6PM / STM32F103 / AVR]

AUTOSAR Version: [Specify, e.g., AUTOSAR 4.2.2 / 4.3.1 / 4.4.0]

Compiler: [Specify, e.g., ARM GCC / IAR Embedded Workbench]

🚀 Getting Started
1. Clone the Repository
bash
git clone https://github.com/MohamedMagedMohamed2000/Port-Driver-with-Autosar.git
cd Port-Driver-with-Autosar
2. Open the Project
Import the project into your IDE from the AUTOSAR_Full_Project/ directory.

3. Configure the Port Driver
Edit the configuration files in Port_Autozar_driver/:

Port_Cfg.h — Pre-compile configuration (number of pins, version info, DET enable/disable)

Port_PBcfg.c — Post-build configuration (pin direction, mode, initial level, pull resistors)

Example pin configuration:

c
const Port_ConfigType Port_Configuration = {
    /* Port_PinType, Port_PinDirectionType, Port_PinModeType,
       Port_InternalResistorType, Port_PinInitialValue */
    { PORT_PIN_0, PORT_PIN_IN,  PORT_PIN_MODE_DIO, PORT_INTERNAL_RESISTOR_OFF, PORT_PIN_LEVEL_LOW  },
    { PORT_PIN_1, PORT_PIN_OUT, PORT_PIN_MODE_DIO, PORT_INTERNAL_RESISTOR_OFF, PORT_PIN_LEVEL_HIGH },
    /* ... */
};
4. Build and Flash
Build the project using your IDE and flash it to the target microcontroller.

📖 API Reference
API	Description
void Port_Init(const Port_ConfigType* ConfigPtr)	Initializes all port pins according to configuration
void Port_SetPinDirection(Port_PinType Pin, Port_PinDirectionType Direction)	Changes a pin's direction at runtime
void Port_RefreshPortDirection(void)	Refreshes the direction of all pins
void Port_SetPinMode(Port_PinType Pin, Port_PinModeType Mode)	Changes a pin's mode at runtime
void Port_GetVersionInfo(Std_VersionInfoType* versioninfo
)
Returns the module version information
⚠️ Error Handling
The driver uses the DET (Development Error Tracer) module to report errors:

Error Code	Description
PORT_E_PARAM_PIN	Invalid pin number
PORT_E_DIRECTION_UNCHANGEABLE	Pin direction cannot be changed
PORT_E_PARAM_CONFIG
Invalid configuration pointer
PORT_E_PARAM_INVALID_MODE	Invalid pin mode
PORT_E_MODE_UNCHANGEABLE	Pin mode cannot be changed
PORT_E_UNINIT	Port Driver not initialized
