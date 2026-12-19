#include <Arduino.h>

#define PINJ1 A0
#define PINJ2 A1
#define PINJ3 A2
#define PINJ4 A3
#define PINJ5 A4
#define PINJ6 A5

int potArray[6];

void setup() {
  Serial.begin(9600);

}

void loop() {
  int sumPotValues1 = 0;
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  sumPotValues1 = sumPotValues1 + analogRead(PINJ1);
  int potValue1 = (int) sumPotValues1 / 30;
  potArray[0] = potValue1;

  int sumPotValues2 = 0;
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  sumPotValues2 = sumPotValues2 + analogRead(PINJ2);
  int potValue2 = (int) sumPotValues2 / 30;
  potArray[1] = potValue2;

  int sumPotValues3 = 0;
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  sumPotValues3 = sumPotValues3 + analogRead(PINJ3);
  int potValue3 = (int) sumPotValues3 / 30;
  potArray[2] = potValue3;

  int sumPotValues4 = 0;
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  sumPotValues4 = sumPotValues4 + analogRead(PINJ4);
  int potValue4 = (int) sumPotValues4 / 30;
  potArray[3] = potValue4;

  int sumPotValues5 = 0;
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  sumPotValues5 = sumPotValues5 + analogRead(PINJ5);
  int potValue5 = (int) sumPotValues5 / 30;
  potArray[4] = potValue5;

  int sumPotValues6 = 0;
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  sumPotValues6 = sumPotValues6 + analogRead(PINJ6);
  int potValue6 = (int) sumPotValues6 / 30;
  potArray[5] = potValue6;

  /*
  
  print <
  print potArray[0]
  print ,
  print potArray[1]
  print ,
  ...
  print potArray[5]
  print >

  */
  
  uint8_t pAj1Low = (uint8_t)(potArray[0] & 0xFF);
  uint8_t pAj1High = (uint8_t)(potArray[0] >> 8);
  uint8_t pAj2Low = (uint8_t)(potArray[1] & 0xFF);
  uint8_t pAj2High = (uint8_t)(potArray[1] >> 8);
  uint8_t pAj3Low = (uint8_t)(potArray[2] & 0xFF);
  uint8_t pAj3High = (uint8_t)(potArray[2] >> 8);
  uint8_t pAj4Low = (uint8_t)(potArray[3] & 0xFF);
  uint8_t pAj4High = (uint8_t)(potArray[3] >> 8);
  uint8_t pAj5Low = (uint8_t)(potArray[4] & 0xFF);
  uint8_t pAj5High = (uint8_t)(potArray[4] >> 8);
  uint8_t pAj6Low = (uint8_t)(potArray[5] & 0xFF);
  uint8_t pAj6High = (uint8_t)(potArray[5] >> 8);

  
  Serial.write(60); //ASCII value for '<'
  Serial.write(pAj1Low);
  Serial.write(pAj1High);
  Serial.write(pAj2Low);
  Serial.write(pAj2High);
  Serial.write(pAj3Low);
  Serial.write(pAj3High);
  Serial.write(pAj4Low);
  Serial.write(pAj4High);
  Serial.write(pAj5Low);
  Serial.write(pAj5High);
  Serial.write(pAj6Low);
  Serial.write(pAj6High);
  Serial.write(62); //ASCII value for '>'
  delay(1000);
  
}
