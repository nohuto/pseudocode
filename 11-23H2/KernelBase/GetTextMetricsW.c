/*
 * XREFs of GetTextMetricsW @ 0x180191CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetTextMetricsW(HDC hdc, LPTEXTMETRICW lptm)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
