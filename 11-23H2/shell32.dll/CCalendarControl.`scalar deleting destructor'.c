/*
 * XREFs of ??_GCCalendarControl@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCalendarControl@@GBA@EAAPEAXI@Z
 * Callees:
 *     ??1CCalendarControl@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCalendarControl *__fastcall CCalendarControl::`scalar deleting destructor'(CCalendarControl *this, char a2)
{
  CCalendarControl::~CCalendarControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
