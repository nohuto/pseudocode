/*
 * XREFs of ?v_Cancel@CCalendarControl@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z
 */

void __fastcall CCalendarControl::v_Cancel(HWND *this)
{
  CCalendarControl::_SetDates((CCalendarControl *)this, this[15]);
}
