/*
 * XREFs of GetPrinterW @ 0x1801A9F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetPrinterW(HANDLE hPrinter, DWORD Level, LPBYTE pPrinter, DWORD cbBuf, LPDWORD pcbNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
