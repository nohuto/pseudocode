/*
 * XREFs of InetFindAndReferenceAf @ 0x1C00451A4
 * Callers:
 *     InetResolveSockAddrToAf @ 0x1C0045370 (InetResolveSockAddrToAf.c)
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0046A48 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0048F1C (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpTlProviderIoControl @ 0x1C0090320 (TcpTlProviderIoControl.c)
 *     InetResolveSetSockOptSs @ 0x1C00A26A4 (InetResolveSetSockOptSs.c)
 *     RawCreateEndpoint @ 0x1C00A87C0 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x1C00AC3A8 (TcpCreateListener.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C012D618 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountRejectedConnections @ 0x1C012FE68 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0130340 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAllRecoveryStatsParameters @ 0x1C0130620 (TcpGetAllRecoveryStatsParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0130B1C (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C01311B4 (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0131350 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0131470 (TcpSetAllGlobalParameters.c)
 *     TcpSetAllRecoveryStatsParameters @ 0x1C01316C0 (TcpSetAllRecoveryStatsParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0136C74 (TcpInspectFindAndReferenceTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C013C7EC (TcpMppEvaluateFootprint.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C0144460 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C0144560 (UdpSetAllGlobalParameters.c)
 *     RawGetAllGlobalParameters @ 0x1C0147B50 (RawGetAllGlobalParameters.c)
 *     InetResolveGetSockOptSs @ 0x1C01CB498 (InetResolveGetSockOptSs.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx

  v2 = a2;
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 240));
  v4 = *(_QWORD *)(a1 + 8 * v2 + 472);
  if ( v4 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v4 + 16), 1LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(0);
  return v4;
}
