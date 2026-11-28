/*
 * XREFs of ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x180253F90
 * Callers:
 *     ??_ECCalendarControl@@GBA@EAAPEAXI@Z @ 0x180168E10 (--_ECCalendarControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCalendarControl@@EEAA@XZ @ 0x180253E0C (--1CCalendarControl@@EEAA@XZ.c)
 */

CCalendarControl *__fastcall CCalendarControl::`scalar deleting destructor'(CCalendarControl *this, char a2)
{
  CCalendarControl::~CCalendarControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
