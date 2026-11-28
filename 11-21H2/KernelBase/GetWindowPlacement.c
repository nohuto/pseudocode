/*
 * XREFs of GetWindowPlacement @ 0x180176060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetWindowPlacement(HWND hWnd, WINDOWPLACEMENT *lpwndpl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
