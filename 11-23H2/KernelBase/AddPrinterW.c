/*
 * XREFs of AddPrinterW @ 0x1801AA060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall AddPrinterW(LPWSTR pName, DWORD Level, LPBYTE pPrinter)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
