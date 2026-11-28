/*
 * XREFs of InetFindAndReferenceAf @ 0x1C0087640
 * Callers:
 *     InetResolveSockAddrToAf @ 0x1C004C320 (InetResolveSockAddrToAf.c)
 *     TcpCreateListener @ 0x1C0058158 (TcpCreateListener.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005C47C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006F240 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetSockOptEndpoint @ 0x1C006FF6C (UdpSetSockOptEndpoint.c)
 *     TcpCountConnectionsForFamily @ 0x1C009734C (TcpCountConnectionsForFamily.c)
 *     TcpEnumerateConnections @ 0x1C00973BC (TcpEnumerateConnections.c)
 *     InetResolveSetSockOptSs @ 0x1C009AD8C (InetResolveSetSockOptSs.c)
 *     RawCreateEndpoint @ 0x1C00A1210 (RawCreateEndpoint.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 *     TcpAfRundown @ 0x1C00CACC4 (TcpAfRundown.c)
 *     UdpCountEndpoints @ 0x1C00DDAE4 (UdpCountEndpoints.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0141908 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountRejectedConnections @ 0x1C014275C (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0142C00 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0143200 (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C0143894 (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0143A50 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0143B70 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0149A0C (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControlCalloutRoutine @ 0x1C014CED0 (TcpTlProviderIoControlCalloutRoutine.c)
 *     TcpMppEvaluateFootprint @ 0x1C01509A0 (TcpMppEvaluateFootprint.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C0157230 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C0157330 (UdpSetAllGlobalParameters.c)
 *     RawGetAllGlobalParameters @ 0x1C015ABE0 (RawGetAllGlobalParameters.c)
 *     InetResolveGetSockOptSs @ 0x1C01D4AC0 (InetResolveGetSockOptSs.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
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
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(v4);
  return v5;
}
