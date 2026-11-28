/*
 * XREFs of GetAcceptExSockaddrs @ 0x180168E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall GetAcceptExSockaddrs(
        PVOID lpOutputBuffer,
        DWORD dwReceiveDataLength,
        DWORD dwLocalAddressLength,
        DWORD dwRemoteAddressLength,
        struct sockaddr **LocalSockaddr,
        LPINT LocalSockaddrLength,
        struct sockaddr **RemoteSockaddr,
        LPINT RemoteSockaddrLength)
{
  RtlSetLastWin32Error(0x7Fu);
}
