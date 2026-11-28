/*
 * XREFs of SetDCBrushColor @ 0x180164AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

COLORREF __stdcall SetDCBrushColor(HDC hdc, COLORREF color)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
