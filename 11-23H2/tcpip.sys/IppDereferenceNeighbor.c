/*
 * XREFs of IppDereferenceNeighbor
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     InetDereferenceNextHopAf
 *     IpEnumerateAllNeighbors
 *     IpFlcReceivePreValidatedPackets
 *     IpGetAllNeighborParameters
 *     IpGetAllResolveNeighborParameters
 *     IpIpsProviderDereferenceNextHop
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderSendIcmpError
 *     IpNlpDereferenceNextHop
 *     IpNlpQueryPathInformation
 *     IppCleanupForwardPathPrimitive
 *     IppCleanupMfe
 *     IppCleanupPathPrimitive
 *     IppCleanupRouteListInLookupContext
 *     IppClearForwardInjectionParametersAtDpc
 *     IppCommitSetAllMfeParameters
 *     IppCommitSetAllSubInterfaceParameters
 *     IppCompleteIpsReceiveContext
 *     IppCreateClonePacketForForwarding
 *     IppCreateCopyPacketForForwarding
 *     IppDeleteNeighbor
 *     IppDeleteNeighborsUnderNSLock
 *     IppDetectGatewayReachability
 *     IppDispatchSendPacketHelper
 *     IppFillPathRodUnderLock
 *     IppFindNextHopAndSourceAtDpc
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrCreatePath
 *     IppFreeRoute
 *     IppGarbageCollectPaths
 *     IppGetAllBestRouteParameters
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppInjectIpsPackets
 *     IppInspectInjectForward
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectQueryRealNextHopInterfaceWorker
 *     IppIpsFindNextHopWithRestrictions
 *     IppMorphNeighborAtDpc
 *     IppNeighborSetTimeout
 *     IppNeighborSolicitationWorker
 *     IppProtocolNeighborRundown
 *     IppRateLimitIcmp
 *     IppReceivePacketForPromiscuousListener
 *     IppReceivePackets
 *     IppRedirectPath
 *     IppRefreshForwardPathUnderLock
 *     IppRemoveNeighborFromNSQueue
 *     IppSendDirect
 *     IppSendError
 *     IppSendRedirect
 *     IppSetAllNeighborParametersHelper
 *     IppSetInterfaceMtuAtDpc
 *     IppSetNextHopInPathUnderLock
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     IppValidatePaths
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleRedirect
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pReceiveRoutingHeader
 *     Ipv4SetAllRouteParameters
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterSolicitation
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpGetTcbConnectionObject
 *     TcpUpdatePathInfoTcb
 *     WfpAleAuthorizeSend
 * Callees:
 *     IppCleanupNeighbor
 */

void __fastcall IppDereferenceNeighbor(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 4) == 2 && (*(_BYTE *)(a1 + 69) & 9) == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 344LL) + 56LL));
  }
  if ( *(int *)(a1 + 4) <= 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF) == 1 )
  {
    IppCleanupNeighbor((_QWORD *)a1);
  }
}
