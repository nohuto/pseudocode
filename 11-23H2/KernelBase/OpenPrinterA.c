/*
 * XREFs of OpenPrinterA @ 0x1801AA5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall OpenPrinterA(LPSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSA pDefault)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
