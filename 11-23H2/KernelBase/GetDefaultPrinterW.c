/*
 * XREFs of GetDefaultPrinterW @ 0x18017FCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetDefaultPrinterW(LPWSTR pszBuffer, LPDWORD pcchBuffer)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
