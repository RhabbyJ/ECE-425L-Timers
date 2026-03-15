/**
 * @file Timer_0A_Interrupt.h
 *
 * @brief Header file for the Timer_0A_Interrupt driver.
 *
 * This file contains the function definitions for the Timer_0A_Interrupt driver.
 * It uses the Timer 0A module to generate periodic interrupts.
 *
 * @note Timer 0A has been configured to generate periodic interrupts every 1 ms
 * for the Timers lab. This driver assumes that the system clock's frequency is 50 MHz.
 *
 * Refer to Table 2-9 (Interrupts) on pages 104 - 106 from the TM4C123G Microcontroller Datasheet
 * to view the Vector Number, Interrupt Request (IRQ) Number, and the Vector Address
 * for each peripheral.
 *
 * @author Robert J
 */
 
#include "TM4C123GH6PM.h"

// Declare a pointer to the user-defined task
extern void (*Timer_0A_Task)(void);

void Timer_0A_Interrupt_Init(void(*task)(void));

/**
 * @brief The interrupt service routine (ISR) for Timer 0A.
 *
 * This function is the interrupt service routine (ISR) for the Timer 0A peripheral.
 * It checks the Timer 0A time-out interrupt flag and executes the user-defined task function if the flag is set.
 * After executing the task function, it acknowledges the Timer 0A interrupt and clears it.
 *
 * @param None
 *
 * @return None
 */

void TIMER0A_Handler(void);


/**
 * @brief Changes the LED counter toggle speed based on push button input.
 *
 * This function reads the button status value and returns the corresponding
 * toggle rate in milliseconds for the Timer_0A_Periodic_Task function.
 * The mapping is based on the EduBase board push buttons.
 *
 * @param button_status The 8-bit status value of the push buttons.
 *
 * @return The toggle rate in milliseconds.
 */
uint32_t Change_Counter_Speed(uint8_t button_status);









