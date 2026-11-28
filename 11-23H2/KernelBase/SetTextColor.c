/*
 * XREFs of SetTextColor @ 0x1801919C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

COLORREF __stdcall SetTextColor(HDC hdc, COLORREF color)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
