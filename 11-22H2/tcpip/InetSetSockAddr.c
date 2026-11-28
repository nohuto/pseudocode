/*
 * XREFs of InetSetSockAddr @ 0x1C00ABCB8
 * Callers:
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1C0099A44 (TcpInspectConnectionOnListener.c)
 *     RawIoControlEndpoint @ 0x1C009A7C0 (RawIoControlEndpoint.c)
 *     RawCreateMessageIndication @ 0x1C009D73C (RawCreateMessageIndication.c)
 *     TcpGetSockOptTcb @ 0x1C00B3214 (TcpGetSockOptTcb.c)
 *     TcpIoControlListener @ 0x1C00CE498 (TcpIoControlListener.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     UdpEnumerateEndpoints @ 0x1C0156790 (UdpEnumerateEndpoints.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A33B4 (IN6ADDR_SETV4MAPPED.c)
 */

void __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, __int128 *a4, int a5, __int16 a6)
{
  if ( a1 != 23 )
    goto LABEL_4;
  if ( !a2 )
  {
    a1 = 23;
LABEL_4:
    INETADDR_SETSOCKADDR(a1, a3, a4, a5, a6);
    return;
  }
  IN6ADDR_SETV4MAPPED(a3, (const IN_ADDR *)a4, a5, a6);
}
