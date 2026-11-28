/*
 * XREFs of SetMenuInfo @ 0x1801A4CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetMenuInfo(HMENU a1, LPCMENUINFO a2)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
