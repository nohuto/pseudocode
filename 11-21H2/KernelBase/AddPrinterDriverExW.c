/*
 * XREFs of AddPrinterDriverExW @ 0x18017C590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AddPrinterDriverExW(LPWSTR pName, DWORD Level, PBYTE lpbDriverInfo, DWORD dwFileCopyFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
