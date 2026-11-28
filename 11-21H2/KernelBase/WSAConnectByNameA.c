/*
 * XREFs of WSAConnectByNameA @ 0x18017E660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WSAConnectByNameA(
        SOCKET s,
        LPCSTR nodename,
        LPCSTR servicename,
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
