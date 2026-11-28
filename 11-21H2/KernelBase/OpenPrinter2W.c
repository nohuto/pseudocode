/*
 * XREFs of OpenPrinter2W @ 0x18017CAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall OpenPrinter2W(
        LPCWSTR pPrinterName,
        LPHANDLE phPrinter,
        PPRINTER_DEFAULTSW pDefault,
        PPRINTER_OPTIONSW pOptions)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
