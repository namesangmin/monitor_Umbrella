#ifndef __RFID_H__
#define __RFID_H__

#include <SPI.h>
#include <MFRC522.h>

extern MFRC522 rfid;
extern const int RST_Pin;
extern const int SS_Pin;
void initRFID();
String funcRFID();
#endif
