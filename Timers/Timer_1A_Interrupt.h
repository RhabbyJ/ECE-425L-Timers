/**
 * @file Timer_1A_Interrupt.h
 *
 * @brief Header file for the Timer_1A_Interrupt driver.
 *
 * This file contains the function definitions for the Timer_1A_Interrupt driver.
 * It uses the Timer 1A module to generate periodic interrupts.
 *
 * @note Timer 1A has been configured to generate periodic interrupts every 1 ms
 * for the Timers lab. This driver assumes that the system clock frequency is 50 MHz.
 *
 * Refer to Table 2-9 (Interrupts) in the TM4C123G datasheet to view the
 * Vector Number, Interrupt Request (IRQ) Number, and Vector Address for each peripheral.
 *
 * @author Robert Jegalian
 */

#ifndef TIMER_1A_INTERRUPT_H_
#define TIMER_1A_INTERRUPT_H_

#include "TM4C123GH6PM.h"

// Pointer to the user-defined task
extern void (*Timer_1A_Task)(void);

/**
 * @brief Initializes Timer 1A to generate an interrupt every 1 millisecond.
 *
 * This function configures Timer 1A in 32-bit periodic mode using the 50 MHz
 * system clock. It also sets the interrupt priority to level 2 and stores the
 * user-defined task function pointer to be executed inside the ISR.
 *
 * @param task Pointer to the user-defined function to execute when the timer interrupt occurs.
 *
 * @return None
 */
void Timer_1A_Interrupt_Init(void(*task)(void));

/**
 * @brief Handles the Timer 1A interrupt service routine.
 *
 * This ISR checks whether the Timer 1A timeout interrupt occurred. If so, it
 * executes the user-defined task and then clears the interrupt flag.
 *
 * @param None
 *
 * @return None
 */
void TIMER1A_Handler(void);

#endif /* TIMER_1A_INTERRUPT_H_ */