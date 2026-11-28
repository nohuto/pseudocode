/*
 * XREFs of ??_ECallingAppHandler@@UEAAPEAXI@Z @ 0x1802649F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CallingAppHandler@@UEAA@XZ @ 0x1802592D8 (--1CallingAppHandler@@UEAA@XZ.c)
 */

CallingAppHandler *__fastcall CallingAppHandler::`vector deleting destructor'(CallingAppHandler *this, char a2)
{
  CallingAppHandler::~CallingAppHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
