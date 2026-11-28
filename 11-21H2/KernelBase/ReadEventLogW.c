/*
 * XREFs of ReadEventLogW @ 0x1801535C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ReadEventLogW(
        HANDLE hEventLog,
        DWORD dwReadFlags,
        DWORD dwRecordOffset,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        DWORD *pnBytesRead,
        DWORD *pnMinNumberOfBytesNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
