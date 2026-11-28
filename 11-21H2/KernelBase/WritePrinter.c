/*
 * XREFs of WritePrinter @ 0x18017BB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WritePrinter(HANDLE hPrinter, LPVOID pBuf, DWORD cbBuf, LPDWORD pcWritten)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
