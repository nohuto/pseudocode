/*
 * XREFs of ResetPrinterW @ 0x1801AA660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ResetPrinterW(HANDLE hPrinter, LPPRINTER_DEFAULTSW pDefault)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
