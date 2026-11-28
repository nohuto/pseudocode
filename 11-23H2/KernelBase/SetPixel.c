/*
 * XREFs of SetPixel @ 0x1801922C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

COLORREF __stdcall SetPixel(HDC hdc, int x, int y, COLORREF color)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
