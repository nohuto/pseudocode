/*
 * XREFs of OpenPrinterW @ 0x18017CB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall OpenPrinterW(LPWSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSW pDefault)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
