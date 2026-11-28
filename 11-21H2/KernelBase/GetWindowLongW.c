/*
 * XREFs of GetWindowLongW @ 0x180176000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall GetWindowLongW(HWND hWnd, int nIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
