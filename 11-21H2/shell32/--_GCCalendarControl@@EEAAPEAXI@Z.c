/*
 * XREFs of ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x1801F2D30
 * Callers:
 *     ??_ECCalendarControl@@GBA@EAAPEAXI@Z @ 0x180134950 (--_ECCalendarControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCalendarControl@@EEAA@XZ @ 0x1801F2B6C (--1CCalendarControl@@EEAA@XZ.c)
 */

CCalendarControl *__fastcall CCalendarControl::`scalar deleting destructor'(CCalendarControl *this, char a2)
{
  CCalendarControl::~CCalendarControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
