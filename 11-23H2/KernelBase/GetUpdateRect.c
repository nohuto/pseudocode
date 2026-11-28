/*
 * XREFs of GetUpdateRect @ 0x1801A3660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUpdateRect(HWND hWnd, LPRECT lpRect, BOOL bErase)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
