/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C00599D8
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00164F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     IppFillPathInformation @ 0x1C0031AC0 (IppFillPathInformation.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004E630 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     WfpAleAcquireEndpoint @ 0x1C00598A4 (WfpAleAcquireEndpoint.c)
 *     UdpReceiveControlMessages @ 0x1C005DDA8 (UdpReceiveControlMessages.c)
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 *     TcpSetSockOptEndpoint @ 0x1C00662C8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C006E5A8 (TcpTcbInheritPortFromEndpoint.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0081F20 (Ipv6GetAllRouterInformation.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     IppFindUnicastRoute @ 0x1C0093230 (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C00A20A0 (IppDetectGatewayReachability.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CD300 (InetCreateOrReferenceCompartmentById.c)
 *     IppFillPathRod @ 0x1C01831A0 (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0183594 (IppFindNextHopInForwardPathSet.c)
 *     IppFindPath @ 0x1C01838F4 (IppFindPath.c)
 *     IppGetNeighborFromPath @ 0x1C0183F84 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C0183FF0 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C01841D4 (IppGetRouteFromPath.c)
 *     IppProtocolRouteRundown @ 0x1C01852D4 (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01AF2DC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetIsCompartmentAvailable @ 0x1C01D2EE0 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0059A2C (RtlAcquireScalableReadLockAtDpcLevel.c)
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
