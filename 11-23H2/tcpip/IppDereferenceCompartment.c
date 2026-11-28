/*
 * XREFs of IppDereferenceCompartment @ 0x1C0049288
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0016020 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0030280 (Ipv4EnumerateAllPaths.c)
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048FD4 (WfpGetProfileIdFromPacketInbound.c)
 *     IpNlpReferenceCompartment @ 0x1C004B670 (IpNlpReferenceCompartment.c)
 *     IpNlpReferenceLocalAddress @ 0x1C004B760 (IpNlpReferenceLocalAddress.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004BB7C (_InetDereferenceCompartmentAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006CFB0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpoint @ 0x1C006D724 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C006DE74 (UdpCreateEndpoint.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00861B4 (IppInspectReferenceLocalAddress.c)
 *     IpFlcAddInterface @ 0x1C008F210 (IpFlcAddInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008F878 (IppFindOrCreateCompartmentById.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096A10 (Ipv4SetAllRouteParameters.c)
 *     IppFindInterfaceByRequest @ 0x1C009CA50 (IppFindInterfaceByRequest.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C009FFE8 (IppInspectFindInterfaceByIndex.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A0C44 (IppAddOrDeletePersistentRoutes.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     OlmTcpRscGetAllStats @ 0x1C00B2DA8 (OlmTcpRscGetAllStats.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B3DF0 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B3ED4 (IppCreateSortedAddressPairsEx.c)
 *     IppDereferenceEchoRequest @ 0x1C00BAB98 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00BE280 (IppNotifyEchoRequestChangeWorker.c)
 *     IpGetAllCompartmentParameters @ 0x1C00C0CE0 (IpGetAllCompartmentParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DF6D0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpEnumerateAllNeighbors @ 0x1C00DFA30 (IpEnumerateAllNeighbors.c)
 *     IppInspectInjectTlSend @ 0x1C00E0170 (IppInspectInjectTlSend.c)
 *     IppInspectInjectReceiveEx @ 0x1C00E0650 (IppInspectInjectReceiveEx.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C017EAC0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0182F70 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0183148 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x1C0185FC4 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C0186034 (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C0189090 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0189530 (IppInspectInjectRawSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C0189B24 (IppProcessHeaderIncludeHeader.c)
 *     IpNlpDereferenceCompartment @ 0x1C018AEC0 (IpNlpDereferenceCompartment.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C018AEF0 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C018AFC0 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C018B030 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C018B1BC (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C018B238 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C018B664 (IppValidateSetAllCompartmentParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C018F17C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C018FB00 (IppInspectInjectForward.c)
 *     IpIpsProviderFindNextHop @ 0x1C0194B30 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0195440 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0195620 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01959D0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0195D40 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsInjectPackets @ 0x1C01971A0 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0197324 (IppIpsL2ForwardPackets.c)
 *     IppCleanupMfe @ 0x1C019A8F8 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C019A9BC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C019B970 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C019BE70 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C019C290 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C019C310 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B0F80 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B7160 (Ipv6SetAllPathParameters.c)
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
