/*
 * XREFs of EnumPrinterDriversW @ 0x18017C800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumPrinterDriversW(
        LPWSTR pName,
        LPWSTR pEnvironment,
        DWORD Level,
        LPBYTE pDriverInfo,
        DWORD cbBuf,
        LPDWORD pcbNeeded,
        LPDWORD pcReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
