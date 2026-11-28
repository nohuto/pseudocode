/*
 * XREFs of SetWindowPos @ 0x1801A5170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetWindowPos(HWND hWnd, HWND hWndInsertAfter, int X, int Y, int cx, int cy, UINT uFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
