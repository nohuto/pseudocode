/*
 * XREFs of RtlAcquireScalableReadLock
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     InetCreateOrReferenceCompartmentById
 *     InetGetCompartmentContext
 *     InetIsCompartmentAvailable
 *     IppDetectGatewayReachability
 *     IppFillPathInformation
 *     IppFillPathRod
 *     IppFindNextHopInForwardPathSet
 *     IppFindPath
 *     IppFindUnicastRoute
 *     IppGetNeighborFromPath
 *     IppGetNextRoute
 *     IppGetRouteFromPath
 *     IppProtocolRouteRundown
 *     IppSendDatagramsCommon
 *     Ipv6GetAllRouterInformation
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCloseEndpointWorkQueueRoutine
 *     TcpCloseTcb
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpMatchReceive
 *     TcpPeriodicTimeoutHandler
 *     TcpSetSockOptEndpoint
 *     TcpTcbInheritPortFromEndpoint
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCloseEndpoint
 *     UdpReceiveControlMessages
 *     UdpReceiveDatagrams
 *     WfpAleAcquireEndpoint
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel
 */

void __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, unsigned int *a2, KIRQL *a3)
{
  KIRQL v6; // al
  unsigned int LockArray_high; // edx

  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a3 = v6;
  *a2 = LockArray_high;
  RtlAcquireScalableReadLockAtDpcLevel(SpinLock, LockArray_high);
}
