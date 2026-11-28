/*
 * XREFs of GetWindowDC @ 0x1801A2940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDC __stdcall GetWindowDC(HWND hWnd)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
