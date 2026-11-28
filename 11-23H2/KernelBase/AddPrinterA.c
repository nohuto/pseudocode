/*
 * XREFs of AddPrinterA @ 0x1801AA000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall AddPrinterA(LPSTR pName, DWORD Level, LPBYTE pPrinter)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
