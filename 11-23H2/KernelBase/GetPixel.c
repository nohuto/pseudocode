/*
 * XREFs of GetPixel @ 0x180191A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

COLORREF __stdcall GetPixel(HDC hdc, int x, int y)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
