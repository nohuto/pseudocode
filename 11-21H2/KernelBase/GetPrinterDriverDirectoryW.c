/*
 * XREFs of GetPrinterDriverDirectoryW @ 0x18017CA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetPrinterDriverDirectoryW(
        LPWSTR pName,
        LPWSTR pEnvironment,
        DWORD Level,
        LPBYTE pDriverDirectory,
        DWORD cbBuf,
        LPDWORD pcbNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
