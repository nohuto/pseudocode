/*
 * XREFs of IppDereferenceCompartment @ 0x1C0048AF8
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0016020 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0030240 (Ipv4EnumerateAllPaths.c)
 *     IppReceivePackets @ 0x1C0041240 (IppReceivePackets.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048844 (WfpGetProfileIdFromPacketInbound.c)
 *     IpNlpReferenceCompartment @ 0x1C004AEE0 (IpNlpReferenceCompartment.c)
 *     IpNlpReferenceLocalAddress @ 0x1C004AFD0 (IpNlpReferenceLocalAddress.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004B3EC (_InetDereferenceCompartmentAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006C740 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpoint @ 0x1C006CEB4 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C006D564 (UdpCreateEndpoint.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0085814 (IppInspectReferenceLocalAddress.c)
 *     IpFlcAddInterface @ 0x1C008EA90 (IpFlcAddInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008F0F8 (IppFindOrCreateCompartmentById.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096290 (Ipv4SetAllRouteParameters.c)
 *     IppFindInterfaceByRequest @ 0x1C009C2D0 (IppFindInterfaceByRequest.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C009F868 (IppInspectFindInterfaceByIndex.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A04C4 (IppAddOrDeletePersistentRoutes.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     OlmTcpRscGetAllStats @ 0x1C00B2478 (OlmTcpRscGetAllStats.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B34C0 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B35A4 (IppCreateSortedAddressPairsEx.c)
 *     IppDereferenceEchoRequest @ 0x1C00BA268 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00BD950 (IppNotifyEchoRequestChangeWorker.c)
 *     IpGetAllCompartmentParameters @ 0x1C00C03B0 (IpGetAllCompartmentParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DE990 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpEnumerateAllNeighbors @ 0x1C00DECF0 (IpEnumerateAllNeighbors.c)
 *     IppInspectInjectTlSend @ 0x1C00DF430 (IppInspectInjectTlSend.c)
 *     IppInspectInjectReceiveEx @ 0x1C00DF910 (IppInspectInjectReceiveEx.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C017DE00 (IppCleanupInterfaceWorkerRoutine.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0182230 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0182408 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x1C0185264 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C01852D4 (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C0188330 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C01887D0 (IppInspectInjectRawSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C0188DC4 (IppProcessHeaderIncludeHeader.c)
 *     IpNlpDereferenceCompartment @ 0x1C018A160 (IpNlpDereferenceCompartment.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C018A190 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C018A260 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C018A2D0 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C018A45C (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C018A4D8 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C018A904 (IppValidateSetAllCompartmentParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C018E41C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C018EDA0 (IppInspectInjectForward.c)
 *     IpIpsProviderFindNextHop @ 0x1C0193DD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C01946E0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C01948C0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0194C70 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0194FE0 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsInjectPackets @ 0x1C0196440 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C01965C4 (IppIpsL2ForwardPackets.c)
 *     IppCleanupMfe @ 0x1C0199B98 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0199C5C (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C019AC10 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C019B110 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C019B530 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C019B5B0 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B00D0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B62B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceCompartment(PVOID Context)
{
  unsigned __int32 v1; // ebx

  if ( *((int *)Context + 8) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)Context + 8);
  if ( !v1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  return v1;
}
