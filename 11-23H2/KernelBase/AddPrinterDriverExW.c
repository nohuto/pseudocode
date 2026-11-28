/*
 * XREFs of AddPrinterDriverExW @ 0x1801AA030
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
