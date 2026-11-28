/*
 * XREFs of WSAConnectByList @ 0x18017E630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WSAConnectByList(
        SOCKET s,
        PSOCKET_ADDRESS_LIST SocketAddress,
        LPDWORD LocalAddressLength,
        LPSOCKADDR LocalAddress,
        LPDWORD RemoteAddressLength,
        LPSOCKADDR RemoteAddress,
        const struct timeval *timeout,
        LPWSAOVERLAPPED Reserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
