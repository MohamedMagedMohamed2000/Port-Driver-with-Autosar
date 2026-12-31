
/******************************************************************************
 *
 * Module: Port
 *
 * File Name: Port_Cfg.h
 *
 * Description: Pre-Compile Configuration Header file for TM4C123GH6PM Microcontroller - Port Driver
 *
 * Author: philopater ghobrial
 ******************************************************************************/

#ifndef PORT_CFG_H
#define PORT_CFG_H

/*
 * Module Version 1.0.0
 */
#define PORT_CFG_SW_MAJOR_VERSION              (1U)
#define PORT_CFG_SW_MINOR_VERSION              (0U)
#define PORT_CFG_SW_PATCH_VERSION              (0U)

/*
 * AUTOSAR Version 4.0.3
 */
#define PORT_CFG_AR_RELEASE_MAJOR_VERSION     (4U)
#define PORT_CFG_AR_RELEASE_MINOR_VERSION     (0U)
#define PORT_CFG_AR_RELEASE_PATCH_VERSION     (3U)

/* Pre-compile option for prescence of Port_Setpindirection Api */
#define PORT_SET_PIN_DIRECTION_API                (STD_ON)

/* Pre-compile option for prescence Port_Setpindirection Api */
#define PORT_SET_PIN_MODE_API                (STD_ON)

/* Pre-compile option for Development Error Detect */
#define PORT_DEV_ERROR_DETECT                (STD_ON)

/* Pre-compile option for Version Info API */
#define PORT_VERSION_INFO_API                (STD_OFF)

#define PORT_INITIALIZED                (1U)
#define PORT_NOT_INITIALIZED            (0U)

/* Number of the configured Port Channels */
#define PIN_MAXIMUN_NUM              (43U)

/*magic number to write in commit register*/
#define UNLOCK_MAGICAL_NUMBER 0x4C4F434BU

/*musk used to enable 6 ports in CTL register*/
#define PORT_CTL 0x003F


/*pins defination to be used in configuration*/
#define   PIN0_ID    0
#define   PIN1_ID    1
#define   PIN2_ID    2
#define   PIN3_ID    3
#define   PIN4_ID    4
#define   PIN5_ID    5
#define   PIN6_ID    6
#define   PIN7_ID    7

/*Portdefination to be used in configuration*/
#define   PORTA_ID    0
#define   PORTB_ID    1
#define   PORTC_ID    2
#define   PORTD_ID    3
#define   PORTE_ID    4
#define   PORTF_ID    5


#endif /* PORT_CFG_H */
