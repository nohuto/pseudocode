/*
 * XREFs of WSASendMsg @ 0x18017E970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSASendMsg(
        SOCKET Handle,
        LPWSAMSG lpMsg,
        DWORD dwFlags,
        LPDWORD lpNumberOfBytesSent,
        LPWSAOVERLAPPED lpOverlapped,
        LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
