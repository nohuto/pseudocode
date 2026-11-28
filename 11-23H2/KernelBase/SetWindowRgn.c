/*
 * XREFs of SetWindowRgn @ 0x1801A3690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SetWindowRgn(HWND hWnd, HRGN hRgn, BOOL bRedraw)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
