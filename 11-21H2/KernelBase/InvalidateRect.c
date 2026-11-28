/*
 * XREFs of InvalidateRect @ 0x180176300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InvalidateRect(HWND hWnd, const RECT *lpRect, BOOL bErase)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
