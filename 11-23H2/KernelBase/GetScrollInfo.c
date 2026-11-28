/*
 * XREFs of GetScrollInfo @ 0x1801A3480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetScrollInfo(HWND hwnd, int nBar, LPSCROLLINFO lpsi)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
