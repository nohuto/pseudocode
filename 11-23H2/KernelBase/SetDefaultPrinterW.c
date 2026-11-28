/*
 * XREFs of SetDefaultPrinterW @ 0x18017EAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetDefaultPrinterW(LPCWSTR pszPrinter)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
