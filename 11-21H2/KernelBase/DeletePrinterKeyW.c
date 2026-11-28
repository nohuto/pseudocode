/*
 * XREFs of DeletePrinterKeyW @ 0x18017C6B0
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
