#ifndef __SERVO_H__
#define __SERVO_H__
#include <ESP32Servo.h>

void initServo(int servoPin);
void Rental_unlockUmbrella(int ButtonNum);
void Return_unlockUmbrella(int ButtonNum);

extern Servo myServo;
#endif