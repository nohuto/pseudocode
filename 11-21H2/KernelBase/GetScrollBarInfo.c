/*
 * XREFs of GetScrollBarInfo @ 0x180175BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetScrollBarInfo(HWND hwnd, LONG idObject, PSCROLLBARINFO psbi)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
