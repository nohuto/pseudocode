/*
 * XREFs of IppDereferenceInterface
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields
 *     InetDereferenceNlInterfaceAf
 *     InetReleasePktMonContext
 *     IpEnumerateAllNeighbors
 *     IpEnumerateAllUnicastAddresses
 *     IpFlcAddInterface
 *     IpFlcDeleteInterface
 *     IpGetAllInterfaceParameters
 *     IpGetAllNeighborParameters
 *     IpGetAllResolveNeighborParameters
 *     IpGetAllRouteParameters
 *     IpGetAllSubInterfaceParameters
 *     IpIpsProviderAttachToInterface
 *     IpIpsProviderDetachFromInterface
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderQueryInterfaceInformation
 *     IpIpsProviderSendIcmpError
 *     IpIpsProviderSetInterfaceContext
 *     IpNlpDereferenceInterface
 *     IpNlpQueryInterface
 *     IpNlpQueryInterfaceProperty
 *     IpNlpReferenceInterface
 *     IpNlpReferenceLocalAddress
 *     IpNlpReleasePktMonContext
 *     IpNlpSetInterfaceProperty
 *     IpNlpSetSessionInfo
 *     IppActiveReferenceWorker
 *     IppAddOrDeletePersistentRoutes
 *     IppCleanupLocalAddress
 *     IppCleanupRouteListInLookupContext
 *     IppCleanupSubInterfaceWorkerRoutine
 *     IppClearForwardInjectionParametersAtDpc
 *     IppCommitSetAllInterfaceParameters
 *     IppCommitSetAllInterfaceUnprivilegedParameters
 *     IppCommitSetAllMfeParameters
 *     IppCreateMulticastSessionState
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppDispatchMfeQueuedPackets
 *     IppEvaluateSortInformation
 *     IppFindDefaultInterfaceForZone
 *     IppFindInterfaceForThread
 *     IppFindMulticastAddressOnNextInterface
 *     IppFindNextHopForOnLinkDest
 *     IppFindSubInterfaceByIndexUnderLock
 *     IppFindSubInterfaceByLuid
 *     IppFreeRoute
 *     IppGetAllLocalAddressParameters
 *     IppGetAllUnicastAddressesOnHost
 *     IppGetExactProxyNeighbor
 *     IppGetFirstProxyNeighbor
 *     IppGetNextNeighbor
 *     IppGetNextProxyNeighbor
 *     IppHandleLinkLocalAddressChangeAtPassiveLevel
 *     IppInspectDereferenceInterface
 *     IppInspectInjectForward
 *     IppInspectInjectReceiveEx
 *     IppInspectLocalDatagramsOut
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IppInspectQueryRealNextHopInterfaceWorker
 *     IppInterfaceBwPersistParametersWorker
 *     IppInterfaceRundown
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppIpsNotifyNlClientsOnAllInterfaces
 *     IppJoinPath
 *     IppMulticastWorkerRoutine
 *     IppNotifyInterfaceChangeAtPassive
 *     IppNotifySitePrefixChangeAtPassive
 *     IppParseAncillaryDataForSourceAndInterface
 *     IppPktMonRegisterProtocol
 *     IppProcessPhysicalInterfaceRequest
 *     IppProtocolNeighborRundown
 *     IppReassemblyTimeout
 *     IppReceivePackets
 *     IppRefreshForwardPathUnderLock
 *     IppRemoveSitePrefixEntry
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol
 *     IppSetOffloadEncapsulationWorker
 *     IppSetWolParametersWorker
 *     IppUninitializeSessionState
 *     IppUpdateIpsServiceChainsForClient
 *     IppUpdateNetworkStateWorker
 *     IppValidateSetAllInterfaceParameters
 *     IppValidateSetAllInterfaceUnprivilegedParameters
 *     IppValidateSetAllLocalAddressParameters
 *     IppValidateSetAllMfeParameters
 *     IppValidateSettingsOnReconnectWorker
 *     IppWolUpdateOnPowerSourceChangeWorker
 *     IpSetAllDisconnectInterfaceParameters
 *     IpSetAllInterfaceParameters
 *     IpSetAllLocalMulticastAddressParameters
 *     IpSetAllNeighborParameters
 *     IpSetAllProxyNeighborParameters
 *     IpSetAllWakeUpPatternParameters
 *     Ipv4GetAllPathParameters
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6GetAllPotentialRouters
 *     Ipv6GetAllRouterInformation
 *     Ipv6NotifyPotentialRouterChangeAtPassive
 *     Ipv6pNotifyRouterInformationChangeWorker
 *     Ipv6SetAllPathParameters
 *     Ipv6SetAllPotentialRouters
 *     NlShimFillFwEdgeInfo
 *     NlShimGetFwPhysicalArrivalIfInfo
 *     ShimGetFwdLayerArrivalIFInfo
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpGetConnectionObject
 *     TcpSegmentTcbSend
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimOptionalReauthorizeConnection
 *     UdpCloseEndpoint
 *     UdpSendMessagesOnPath
 *     WfpAleAuthorizeConnect
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeSend
 *     WfpAleReauthorizeConnectionFromContext
 *     WfpAleStreamLayerChanged
 *     WfpDestroyNextHopCtxt
 *     WfpDestroyNexthopIfMap
 *     WfpGetProfileIdFromInterface
 *     WfpGetProfileIdFromPacketInbound
 *     WfpIndicateSendControl
 *     WfpIpAddressCheckAndAdd
 *     WfpIpAddressCheckAndDelete
 *     WfpIsOffloadPossibleEx
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpProcessOutTransportStackIndication
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceInterface(PVOID Context)
{
  unsigned __int32 v1; // ebx

  if ( *((int *)Context + 38) <= 0 )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement((volatile signed __int32 *)Context + 38);
  if ( !v1 )
  {
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, Context);
  }
  return v1;
}
