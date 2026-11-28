/*
 * XREFs of WSAConnect @ 0x18017E600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSAConnect(
        SOCKET s,
        const struct sockaddr *name,
        int namelen,
        LPWSABUF lpCallerData,
        LPWSABUF lpCalleeData,
        LPQOS lpSQOS,
        LPQOS lpGQOS)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
