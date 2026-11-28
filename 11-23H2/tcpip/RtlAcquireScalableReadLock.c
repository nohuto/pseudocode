/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C005A158
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00164F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     IppFillPathInformation @ 0x1C0031B00 (IppFillPathInformation.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004BE10 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004EDC0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     WfpAleAcquireEndpoint @ 0x1C005A024 (WfpAleAcquireEndpoint.c)
 *     UdpReceiveControlMessages @ 0x1C005E528 (UdpReceiveControlMessages.c)
 *     UdpReceiveDatagrams @ 0x1C005F730 (UdpReceiveDatagrams.c)
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C006EDFC (TcpTcbInheritPortFromEndpoint.c)
 *     Ipv6GetAllRouterInformation @ 0x1C00828C0 (Ipv6GetAllRouterInformation.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     IppFindUnicastRoute @ 0x1C00939B0 (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C00A2820 (IppDetectGatewayReachability.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CDC30 (InetCreateOrReferenceCompartmentById.c)
 *     IppFillPathRod @ 0x1C0183EF4 (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C01842E8 (IppFindNextHopInForwardPathSet.c)
 *     IppFindPath @ 0x1C0184648 (IppFindPath.c)
 *     IppGetNeighborFromPath @ 0x1C0184CD8 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C0184D44 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C0184F28 (IppGetRouteFromPath.c)
 *     IppProtocolRouteRundown @ 0x1C0186034 (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01B018C (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetIsCompartmentAvailable @ 0x1C01D3F30 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C005A1AC (RtlAcquireScalableReadLockAtDpcLevel.c)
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
