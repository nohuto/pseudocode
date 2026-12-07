/*
 * XREFs of IppDereferenceCompartment
 * Callers:
 *     _InetDereferenceCompartmentAf
 *     IpEnumerateAllNeighbors
 *     IpFlcAddInterface
 *     IpGetAllCompartmentParameters
 *     IpGetAllSitePrefixParameters
 *     IpGetAllSortedAddressParameters
 *     IpInvalidatePathCachedInformation
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderQueryInterfaceInformation
 *     IpIpsProviderSendIcmpError
 *     IpIpsProviderSetInterfaceContext
 *     IpNlpDereferenceCompartment
 *     IpNlpReferenceCompartment
 *     IpNlpReferenceLocalAddress
 *     IppAddOrDeletePersistentRoutes
 *     IppCleanupCompartmentManager
 *     IppCleanupInterfaceWorkerRoutine
 *     IppCleanupMfe
 *     IppClearForwardInjectionParametersAtDpc
 *     IppCommitSetAllCompartmentParameters
 *     IppCommitSetAllMfeParameters
 *     IppCreateSortedAddressPairsEx
 *     IppDereferenceEchoRequest
 *     IppFindInterfaceByRequest
 *     IppFindOrCreateCompartmentById
 *     IppGetAllMulticastForwardingParameters
 *     IppInspectBuildHeaders
 *     IppInspectFindInterfaceByIndex
 *     IppInspectInjectForward
 *     IppInspectInjectRawSend
 *     IppInspectInjectReceiveEx
 *     IppInspectInjectTlSend
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectReferenceLocalAddress
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppNotifyEchoRequestChangeWorker
 *     IppNotifyMfeChangeWorker
 *     IppProcessHeaderIncludeHeader
 *     IppProtocolFlushPaths
 *     IppProtocolRouteRundown
 *     IppReceivePackets
 *     IppRemoveCompartment
 *     IppValidateMfeKey
 *     IppValidateSetAllCompartmentParameters
 *     IppValidateSetAllMfeParameters
 *     IpSetAllCompartmentForwardingParameters
 *     IpSetAllCompartmentParameters
 *     Ipv4EnumerateAllPaths
 *     Ipv4SetAllPathParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6EnumerateAllPaths
 *     Ipv6SetAllPathParameters
 *     OlmTcpRscGetAllStats
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateEndpoint
 *     TcpGetConnectionObject
 *     UdpCreateEndpoint
 *     WfpGetProfileIdFromPacketInbound
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceCompartment(PVOID Context)
{
  unsigned __int32 v1; // ebx

  if ( *((int *)Context + 8) <= 0 )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement((volatile signed __int32 *)Context + 8);
  if ( !v1 )
  {
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
  return v1;
}
