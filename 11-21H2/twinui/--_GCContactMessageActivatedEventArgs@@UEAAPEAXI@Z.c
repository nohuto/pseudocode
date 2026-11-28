/*
 * XREFs of ??_GCContactMessageActivatedEventArgs@@UEAAPEAXI@Z @ 0x1801D5EB0
 * Callers:
 *     ??_ECContactMessageActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x1800C6180 (--_ECContactMessageActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CContactMessageActivatedEventArgs@@UEAA@XZ @ 0x1801D5910 (--1CContactMessageActivatedEventArgs@@UEAA@XZ.c)
 */

CContactMessageActivatedEventArgs *__fastcall CContactMessageActivatedEventArgs::`scalar deleting destructor'(
        CContactMessageActivatedEventArgs *this,
        char a2)
{
  CContactMessageActivatedEventArgs::~CContactMessageActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
