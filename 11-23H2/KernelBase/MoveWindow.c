/*
 * XREFs of MoveWindow @ 0x1801A4190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall MoveWindow(HWND hWnd, int X, int Y, int nWidth, int nHeight, BOOL bRepaint)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
