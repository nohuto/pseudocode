/*
 * XREFs of SetScrollRange @ 0x1801A4EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetScrollRange(HWND hWnd, int nBar, int nMinPos, int nMaxPos, BOOL bRedraw)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
