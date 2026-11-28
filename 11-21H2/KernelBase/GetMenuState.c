/*
 * XREFs of GetMenuState @ 0x180175640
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
