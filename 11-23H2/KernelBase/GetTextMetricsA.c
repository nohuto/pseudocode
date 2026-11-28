/*
 * XREFs of GetTextMetricsA @ 0x180191CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetTextMetricsA(HDC hdc, LPTEXTMETRICA lptm)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
