/*
 * XREFs of DeletePrinterDriverExW @ 0x18017C680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DeletePrinterDriverExW(
        LPWSTR pName,
        LPWSTR pEnvironment,
        LPWSTR pDriverName,
        DWORD dwDeleteFlag,
        DWORD dwVersionFlag)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
