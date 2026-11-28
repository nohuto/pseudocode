/*
 * XREFs of GetWindowTextW @ 0x180174E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetWindowTextW(HWND hWnd, LPWSTR lpString, int nMaxCount)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
