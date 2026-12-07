/*
 * XREFs of InetDereferenceTransport
 * Callers:
 *     InetCleanupAf
 *     InetCleanupClient
 *     InetStopNlClientTransport
 *     InetStopNsiProvider
 *     InetStopQoS
 *     InetStopTlProviderTransport
 *     RawStopInetModule
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpNotifyRetransmitTimeoutAtPassive
 *     TcpStartInetModule
 *     TcpStopInetModule
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpoint
 *     UdpStartInetModule
 *     UdpStopInetModule
 * Callees:
 *     TcpngpDereferenceDriver
 */

__int64 __fastcall InetDereferenceTransport(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*a1 )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement(a1);
  if ( !v1 )
  {
    TcpngpDereferenceDriver();
  }
  return v1;
}
