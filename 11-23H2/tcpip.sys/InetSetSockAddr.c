/*
 * XREFs of InetSetSockAddr
 * Callers:
 *     InetFormatSockAddrAtDispatchLevel
 *     RawCreateMessageIndication
 *     RawIoControlEndpoint
 *     TcpGetSockOptTcb
 *     TcpInspectConnectionOnListener
 *     TcpIoControlListener
 *     TcpIoControlTcb
 *     UdpEnumerateEndpoints
 * Callees:
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_SETSOCKADDR
 */

void __fastcall InetSetSockAddr(
        ADDRESS_FAMILY a1,
        char a2,
        sockaddr *a3,
        const IN_ADDR *a4,
        SCOPE_ID scope,
        USHORT port)
{
  if ( a1 != 23 )
  {
    goto LABEL_4;
  }
  if ( !a2 )
  {
    a1 = 23;
LABEL_4:
    INETADDR_SETSOCKADDR(a1, a3, a4, scope, port);
    return;
  }
  IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)a3, a4, scope, port);
}
