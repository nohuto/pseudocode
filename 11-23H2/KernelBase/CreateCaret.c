/*
 * XREFs of CreateCaret @ 0x1801A1920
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
