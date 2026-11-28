/*
 * XREFs of GetWindowRgn @ 0x1801A3960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetWindowRgn(HWND hWnd, HRGN hRgn)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
