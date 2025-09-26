/*
  Rev   Date         Description
  1.0   12.02.2020   Initial release
 https://github.com/ilkerya/Voc_Logger
*/
//for setting date&time open arduino serial monitor and send the data stream
//   Year,Month,Date,Hour,Minute;Second
//   2022,03,22,23,23,50
//  2020,12,24,22,48,55 TIME DATE COMMAND
// DEVIDf567   // DEV ID COMMAND  DEVIDXXXX     Lxxxx_77.CSV  xxxx = 0000 - FFFF
// FILEQUE01 // FILE NO COMMAND   FILEQUEXX      LAB75_xx.CSV  xx = 00 - 99
// https://www.browserling.com/tools/random-hex
// 115200 baud Both NL & CR
// put leading zero for numbers less than 10
//*********************************************************************
// C:\Users\ilker\Documents\Atmel Studio\7.0\trial\trial
// C:\Users\ilker\OneDrive\Belgeler\Arduino\Proximab

#define ARDUINO_MEGA // 8 bit AVR Compiler -> GNU AVRDude 
//#define ARDUINO_DUE // ARM Cortex M3 -> GNU AVRDude
// #define CHIPKIT_MAX32 // PIC32MX795F512L
// #define ARDUINO_MKRZERO // ARM Cortex M0


//#pragma
//#pragma

#ifdef ARDUINO_MEGA // 8 bit AVR
#include <EEPROM.h>
#include <avr/wdt.h>
#endif



#include <RTClib.h>
#include <Adafruit_Si7021.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_LSM9DS1.h>
#include <Adafruit_Sensor.h>  // not used in this demo but required!
#include <SD.h>
#include <Wire.h>
//#include <Wire1.h>
#include <SPI.h>



#include <SoftwareSerial.h>
//#include <HardwareSerial.h>
//SoftwareSerial UIPort(17, 16); //(RX,TX) 2-> (17,16) 3-> (15,14)
//SoftwareSerial UIPort(15, 14); //(RX,TX) 2-> (17,16) 3-> (15,14)
//SoftwareSerial portThree(15, 14); //(RX,TX) 2-> (17,16) 3-> (15,14)

//HardwareSerial UIPort(15, 14); //(RX,TX) 2-> (17,16) 3-> (15,14)

//int Rcv 15;
//int Tcv 14;
//HardwareSerial UIPort(int Rcv, int Tcv); //(RX,TX) 2-> (17,16) 3-> (15,14)
#include  "Math.h"
#include  "Defs.h"
#include  "Variables.h"
#include  "DAQ.h"
#include  "RTC.h"
#include  "SDCard.h"
#include  "UserInt.h"
#include  "Display.h"
#include  "Sensors.h"
//#include  "ADE9153.h"
#include  "Menu.h"
//#include  "DAQ.h"
#include  "Functions.h"




void setup() {
  MicroInit();

}
// the loop function runs over and over again forever
void loop() {
    Common_Loop();
    #ifdef ARDUINO_MEGA // 8 bit AVR 
      wdt_reset();
      wdt_enable(WDTO_8S);
    #endif

 
}

