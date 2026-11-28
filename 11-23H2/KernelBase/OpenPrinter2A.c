/*
 * XREFs of OpenPrinter2A @ 0x1801AA540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall OpenPrinter2A(
        LPCSTR pPrinterName,
        LPHANDLE phPrinter,
        PPRINTER_DEFAULTSA pDefault,
        PPRINTER_OPTIONSA pOptions)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
