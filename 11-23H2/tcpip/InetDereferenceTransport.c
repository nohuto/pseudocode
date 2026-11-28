/*
 * XREFs of InetDereferenceTransport @ 0x1C01414CC
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     TcpStartInetModule @ 0x1C00C6F30 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C00C7120 (UdpStartInetModule.c)
 *     InetStopNsiProvider @ 0x1C0141568 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C01415DC (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C0141620 (InetStopTlProviderTransport.c)
 *     InetCleanupAf @ 0x1C0141774 (InetCleanupAf.c)
 *     InetCleanupClient @ 0x1C0141DF4 (InetCleanupClient.c)
 *     TcpStopInetModule @ 0x1C0145920 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0153020 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStopInetModule @ 0x1C0157900 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C0159D00 (RawStopInetModule.c)
 *     InetStopQoS @ 0x1C01D4BD0 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C013D944 (TcpngpDereferenceDriver.c)
 */

__int64 __fastcall InetDereferenceTransport(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*a1 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement(a1);
  if ( !v1 )
    TcpngpDereferenceDriver();
  return v1;
}
