/*
 * XREFs of WSANSPIoctl @ 0x18017E850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall WSANSPIoctl(
        HANDLE hLookup,
        DWORD dwControlCode,
        LPVOID lpvInBuffer,
        DWORD cbInBuffer,
        LPVOID lpvOutBuffer,
        DWORD cbOutBuffer,
        LPDWORD lpcbBytesReturned,
        LPWSACOMPLETION lpCompletion)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
