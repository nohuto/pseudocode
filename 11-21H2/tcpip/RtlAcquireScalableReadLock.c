/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C0042168
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     IppGetRouteKey @ 0x1C0041F60 (IppGetRouteKey.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C004937C (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     IppFillPathInformation @ 0x1C004FC30 (IppFillPathInformation.c)
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00706F0 (TcpCleanupTimeWaitTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C0071250 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0084690 (Ipv6GetAllRouterInformation.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     IppFindUnicastRoute @ 0x1C009B4F4 (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C00A9810 (IppDetectGatewayReachability.c)
 *     WfpAleAcquireEndpoint @ 0x1C00A9D64 (WfpAleAcquireEndpoint.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00C14E0 (InetCreateOrReferenceCompartmentById.c)
 *     IppFillPathRod @ 0x1C01753EC (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0175AEC (IppFindNextHopInForwardPathSet.c)
 *     IppFindPath @ 0x1C0175E1C (IppFindPath.c)
 *     IppGetNeighborFromPath @ 0x1C0176474 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C017654C (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C0176730 (IppGetRouteFromPath.c)
 *     IppProtocolRouteRundown @ 0x1C0177808 (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A1840 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetIsCompartmentAvailable @ 0x1C01CA7D0 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006BBC4 (RtlAcquireScalableReadLockAtDpcLevel.c)
 */

__int64 __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, _DWORD *a2, KIRQL *a3)
{
  KIRQL v6; // al
  int LockArray_high; // edx

  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a3 = v6;
  *a2 = LockArray_high;
  return RtlAcquireScalableReadLockAtDpcLevel(SpinLock);
}
