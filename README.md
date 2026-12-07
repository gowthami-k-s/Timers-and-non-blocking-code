# Timers and Non-Blocking Code

## Project Overview

This project demonstrates non-blocking programming using Arduino Uno and the `millis()` function.

The main objective is to perform multiple operations at different time intervals without using `delay()`.

## Components Used

- Arduino Uno
- LED
- 220Ω Resistor
- 10K Potentiometer
- Breadboard
- Jumper Wires

## Working Principle

The project performs two independent operations:

1. LED Blinking: The LED changes its state every 500 milliseconds.
2. Sensor Reading: The analog sensor value is read every 2 seconds and displayed in the Serial Monitor.

The `millis()` function is used to track elapsed time and execute tasks at their scheduled intervals.

## Non-Blocking Implementation

- Removed `delay()` from the main loop.
- Used `millis()` for time tracking.
- Maintained separate timing variables for each operation.
- Used independent conditions to execute tasks at different rates.

## Why Non-Blocking Code?

Blocking code stops other operations while waiting for a delay to finish. Non-blocking code allows multiple tasks to execute independently, improving responsiveness and time management.

## Expected Result

The LED blinks every 500 milliseconds while sensor readings are displayed every 2 seconds in the Serial Monitor.

## Conclusion

This project demonstrates how to implement non-blocking code using timer-based scheduling with `millis()`, allowing multiple operations to run without blocking the main loop.
