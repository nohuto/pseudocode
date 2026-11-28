/*
 * XREFs of GetPrinterDriverW @ 0x1801AA420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetPrinterDriverW(
        HANDLE hPrinter,
        LPWSTR pEnvironment,
        DWORD Level,
        LPBYTE pDriverInfo,
        DWORD cbBuf,
        LPDWORD pcbNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
