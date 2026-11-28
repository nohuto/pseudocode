/*
 * XREFs of ??_GCContactMapActivatedEventArgs@@UEAAPEAXI@Z @ 0x1801D5EF0
 * Callers:
 *     ??_ECContactMapActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x1800C61A0 (--_ECContactMapActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CContactMapActivatedEventArgs@@UEAA@XZ @ 0x1801D5978 (--1CContactMapActivatedEventArgs@@UEAA@XZ.c)
 */

CContactMapActivatedEventArgs *__fastcall CContactMapActivatedEventArgs::`scalar deleting destructor'(
        CContactMapActivatedEventArgs *this,
        char a2)
{
  CContactMapActivatedEventArgs::~CContactMapActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
