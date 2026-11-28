/*
 * XREFs of ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x180258BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x1802588F0 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 */

void __fastcall CCalendarControl::v_DestroyActiveWindow(struct _SYSTEMTIME *this)
{
  HWND v2; // rcx

  CCalendarControl::v_Commit(this);
  v2 = *(HWND *)&this[7].wHour;
  if ( v2 )
  {
    *(_QWORD *)&this[7].wHour = 0LL;
    DestroyWindow(v2);
  }
  *(_DWORD *)&this[23].wYear = 0;
}
