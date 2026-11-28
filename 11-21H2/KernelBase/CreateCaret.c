/*
 * XREFs of CreateCaret @ 0x1801740E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateCaret(HWND hWnd, HBITMAP hBitmap, int nWidth, int nHeight)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
