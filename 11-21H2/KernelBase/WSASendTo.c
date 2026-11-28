/*
 * XREFs of WSASendTo @ 0x18017E9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSASendTo(
        SOCKET s,
        LPWSABUF lpBuffers,
        DWORD dwBufferCount,
        LPDWORD lpNumberOfBytesSent,
        DWORD dwFlags,
        const struct sockaddr *lpTo,
        int iTolen,
        LPWSAOVERLAPPED lpOverlapped,
        LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
