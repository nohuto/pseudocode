/*
 * XREFs of SetPixelV @ 0x180164C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetPixelV(HDC hdc, int x, int y, COLORREF color)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
