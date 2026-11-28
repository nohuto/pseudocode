/*
 * XREFs of GetMenuInfo @ 0x1801A2E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetMenuInfo(HMENU a1, LPMENUINFO a2)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
