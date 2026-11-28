/*
 * XREFs of SetWindowLongW @ 0x1801A5110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SetWindowLongW(HWND hWnd, int nIndex, LONG dwNewLong)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
