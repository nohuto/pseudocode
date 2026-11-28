/*
 * XREFs of WSAConnectByNameW @ 0x1801AC180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WSAConnectByNameW(
        SOCKET s,
        LPWSTR nodename,
        LPWSTR servicename,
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
