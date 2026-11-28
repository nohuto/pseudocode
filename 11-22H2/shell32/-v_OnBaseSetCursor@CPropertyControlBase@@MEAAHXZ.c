/*
 * XREFs of ?v_OnBaseSetCursor@CPropertyControlBase@@MEAAHXZ @ 0x18050D5C0
 * Callers:
 *     ?v_OnBaseSetCursor@CCalendarControl@@EEAAHXZ @ 0x180259020 (-v_OnBaseSetCursor@CCalendarControl@@EEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::v_OnBaseSetCursor(CPropertyControlBase *this)
{
  __int64 v1; // rdx
  HCURSOR CursorW; // rax

  v1 = 32512LL;
  if ( (*((_BYTE *)this + 144) & 2) == 0 )
    v1 = 32513LL;
  CursorW = LoadCursorW(0LL, (LPCWSTR)v1);
  SetCursor(CursorW);
  return 1LL;
}
