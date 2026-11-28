/*
 * XREFs of GetWindowTextA @ 0x180174E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetWindowTextA(HWND hWnd, LPSTR lpString, int nMaxCount)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
