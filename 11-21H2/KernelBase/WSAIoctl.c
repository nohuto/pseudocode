/*
 * XREFs of WSAIoctl @ 0x18017E820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSAIoctl(
        SOCKET s,
        DWORD dwIoControlCode,
        LPVOID lpvInBuffer,
        DWORD cbInBuffer,
        LPVOID lpvOutBuffer,
        DWORD cbOutBuffer,
        LPDWORD lpcbBytesReturned,
        LPWSAOVERLAPPED lpOverlapped,
        LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
