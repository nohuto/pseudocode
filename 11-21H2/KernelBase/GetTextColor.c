/*
 * XREFs of GetTextColor @ 0x180163F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

COLORREF __stdcall GetTextColor(HDC hdc)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
