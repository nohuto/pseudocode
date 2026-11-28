/*
 * XREFs of QueryServiceConfig2W @ 0x180180660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QueryServiceConfig2W(
        SC_HANDLE hService,
        DWORD dwInfoLevel,
        LPBYTE lpBuffer,
        DWORD cbBufSize,
        LPDWORD pcbBytesNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
