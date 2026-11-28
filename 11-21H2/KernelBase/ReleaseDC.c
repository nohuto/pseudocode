/*
 * XREFs of ReleaseDC @ 0x180176EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ReleaseDC(HWND hWnd, HDC hDC)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
