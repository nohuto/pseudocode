/*
 * XREFs of RtlReleaseScalableReadLock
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
 *     IppGetRouteKey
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
 *     <none>
 */

void __fastcall RtlReleaseScalableReadLock(__int64 a1, unsigned int a2, KIRQL a3)
{
  _InterlockedDecrement((volatile signed __int32 *)((((a2 & *(_DWORD *)(a1 + 8)) + 1LL) << 6) + a1));
  KeLowerIrql(a3);
}
