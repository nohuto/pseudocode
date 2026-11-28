/*
 * XREFs of FlushPrinter @ 0x18017C920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FlushPrinter(HANDLE hPrinter, LPVOID pBuf, DWORD cbBuf, LPDWORD pcWritten, DWORD cSleep)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
