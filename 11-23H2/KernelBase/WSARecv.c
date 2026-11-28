/*
 * XREFs of WSARecv @ 0x1801AC3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSARecv(
        SOCKET s,
        LPWSABUF lpBuffers,
        DWORD dwBufferCount,
        LPDWORD lpNumberOfBytesRecvd,
        LPDWORD lpFlags,
        LPWSAOVERLAPPED lpOverlapped,
        LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
