/*
 * XREFs of InetDereferenceTransport @ 0x1C01409AC
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     TcpStartInetModule @ 0x1C00C6600 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C00C67F0 (UdpStartInetModule.c)
 *     InetStopNsiProvider @ 0x1C0140A48 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C0140ABC (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C0140B00 (InetStopTlProviderTransport.c)
 *     InetCleanupAf @ 0x1C0140C54 (InetCleanupAf.c)
 *     InetCleanupClient @ 0x1C01412D4 (InetCleanupClient.c)
 *     TcpStopInetModule @ 0x1C0144E00 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C01528A0 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStopInetModule @ 0x1C0156D40 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C0159140 (RawStopInetModule.c)
 *     InetStopQoS @ 0x1C01D3B80 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C013CE24 (TcpngpDereferenceDriver.c)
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
