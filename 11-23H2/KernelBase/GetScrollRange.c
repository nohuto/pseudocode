/*
 * XREFs of GetScrollRange @ 0x1801A34B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetScrollRange(HWND hWnd, int nBar, LPINT lpMinPos, LPINT lpMaxPos)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
