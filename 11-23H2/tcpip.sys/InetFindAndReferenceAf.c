/*
 * XREFs of InetFindAndReferenceAf
 * Callers:
 *     InetResolveGetSockOptSs
 *     InetResolveSetSockOptSs
 *     InetResolveSockAddrPairToPathAndAf
 *     InetResolveSockAddrToAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     RawCreateEndpoint
 *     RawGetAllGlobalParameters
 *     TcpAfRundown
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCountConnectionsForFamily
 *     TcpCountRejectedConnections
 *     TcpCreateAndConnectTcb
 *     TcpCreateListener
 *     TcpEnumerateConnections
 *     TcpGetAllGlobalExParameters
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionParameters
 *     TcpInspectFindAndReferenceTcb
 *     TcpMppEvaluateFootprint
 *     TcpQueryRscPerformanceCounters
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpSetAllGlobalExParameters
 *     TcpSetAllGlobalParameters
 *     TcpSetConnectionObject
 *     TcpSetSockOptEndpoint
 *     TcpTlProviderIoControlCalloutRoutine
 *     UdpCountEndpoints
 *     UdpQueryUroPerformanceCounters
 *     UdpSetAllGlobalParameters
 *     UdpSetSockOptEndpoint
 * Callees:
 *     CarAcquireCacheAwareReference
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rbx
  KIRQL v4; // si
  __int64 v5; // rbx

  v3 = a2;
  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 240));
  v5 = *(_QWORD *)(a1 + 8 * v3 + 472);
  if ( v5 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(v4);
  return v5;
}
