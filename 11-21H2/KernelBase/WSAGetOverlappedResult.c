/*
 * XREFs of WSAGetOverlappedResult @ 0x18017E7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WSAGetOverlappedResult(
        SOCKET s,
        LPWSAOVERLAPPED lpOverlapped,
        LPDWORD lpcbTransfer,
        BOOL fWait,
        LPDWORD lpdwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
