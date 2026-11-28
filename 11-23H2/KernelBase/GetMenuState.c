/*
 * XREFs of GetMenuState @ 0x1801A2EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall GetMenuState(HMENU hMenu, UINT uId, UINT uFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
