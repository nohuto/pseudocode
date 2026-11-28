/*
 * XREFs of AcceptEx @ 0x180168E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AcceptEx(
        SOCKET sListenSocket,
        SOCKET sAcceptSocket,
        PVOID lpOutputBuffer,
        DWORD dwReceiveDataLength,
        DWORD dwLocalAddressLength,
        DWORD dwRemoteAddressLength,
        LPDWORD lpdwBytesReceived,
        LPOVERLAPPED lpOverlapped)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
