/*
 * XREFs of InetFindAndReferenceAf @ 0x1C0086CA0
 * Callers:
 *     InetResolveSockAddrToAf @ 0x1C004BB90 (InetResolveSockAddrToAf.c)
 *     TcpCreateListener @ 0x1C00579C8 (TcpCreateListener.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005BCFC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpSetSockOptEndpoint @ 0x1C00662C8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006E9E0 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetSockOptEndpoint @ 0x1C006F70C (UdpSetSockOptEndpoint.c)
 *     TcpCountConnectionsForFamily @ 0x1C0096BCC (TcpCountConnectionsForFamily.c)
 *     TcpEnumerateConnections @ 0x1C0096C3C (TcpEnumerateConnections.c)
 *     InetResolveSetSockOptSs @ 0x1C009A60C (InetResolveSetSockOptSs.c)
 *     RawCreateEndpoint @ 0x1C00A0A90 (RawCreateEndpoint.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 *     TcpAfRundown @ 0x1C00CA394 (TcpAfRundown.c)
 *     UdpCountEndpoints @ 0x1C00DCDA4 (UdpCountEndpoints.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0140DE8 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountRejectedConnections @ 0x1C0141C3C (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C01420E0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01426E0 (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C0142D74 (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0142F30 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0143050 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0148EEC (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControlCalloutRoutine @ 0x1C014C7F0 (TcpTlProviderIoControlCalloutRoutine.c)
 *     TcpMppEvaluateFootprint @ 0x1C01502C0 (TcpMppEvaluateFootprint.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C0156AB0 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C0156BB0 (UdpSetAllGlobalParameters.c)
 *     RawGetAllGlobalParameters @ 0x1C015A020 (RawGetAllGlobalParameters.c)
 *     InetResolveGetSockOptSs @ 0x1C01D3A70 (InetResolveGetSockOptSs.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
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
