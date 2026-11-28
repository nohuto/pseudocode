/*
 * XREFs of SetPrinterW @ 0x1801AA720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetPrinterW(HANDLE hPrinter, DWORD Level, LPBYTE pPrinter, DWORD Command)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
