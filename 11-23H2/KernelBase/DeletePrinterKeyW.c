/*
 * XREFs of DeletePrinterKeyW @ 0x1801AA150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DeletePrinterKeyW(HANDLE hPrinter, LPCWSTR pKeyName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
