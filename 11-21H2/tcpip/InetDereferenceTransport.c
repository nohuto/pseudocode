/*
 * XREFs of InetDereferenceTransport @ 0x1C012D068
 * Callers:
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpStartInetModule @ 0x1C00BBBB0 (UdpStartInetModule.c)
 *     TcpStartInetModule @ 0x1C00BC190 (TcpStartInetModule.c)
 *     InetStopNsiProvider @ 0x1C012D108 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C012D17C (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C012D1C0 (InetStopTlProviderTransport.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 *     InetCleanupClient @ 0x1C012DA5C (InetCleanupClient.c)
 *     TcpStopInetModule @ 0x1C0133550 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0143570 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStopInetModule @ 0x1C01446F0 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C0146C10 (RawStopInetModule.c)
 *     InetStopQoS @ 0x1C01CB5B0 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C0129030 (TcpngpDereferenceDriver.c)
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
