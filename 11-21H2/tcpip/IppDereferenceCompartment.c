/*
 * XREFs of IppDereferenceCompartment @ 0x1C006BB94
 * Callers:
 *     IppInspectReferenceLocalAddress @ 0x1C00028D4 (IppInspectReferenceLocalAddress.c)
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0042498 (IppCreateSortedAddressPairsEx.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00443A0 (IpGetAllSortedAddressParameters.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00481A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0052510 (Ipv4EnumerateAllPaths.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     IpNlpReferenceCompartment @ 0x1C0066F80 (IpNlpReferenceCompartment.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0067200 (IppProcessPhysicalInterfaceRequest.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006C640 (IppProtocolGetNextExpirationTick.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00706F0 (TcpCleanupTimeWaitTcb.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0070A10 (Ipv6EnumerateAllPaths.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC (WfpGetProfileIdFromPacketInbound.c)
 *     TcpCreateEndpoint @ 0x1C0081784 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0082074 (UdpCreateEndpoint.c)
 *     IpGetAllCompartmentParameters @ 0x1C0084990 (IpGetAllCompartmentParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094510 (Ipv4SetAllRouteParameters.c)
 *     IppFindOrCreateCompartmentById @ 0x1C0095638 (IppFindOrCreateCompartmentById.c)
 *     IpFlcAddInterface @ 0x1C0097DE0 (IpFlcAddInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00A8304 (IppInspectFindInterfaceByIndex.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A8624 (IppAddOrDeletePersistentRoutes.c)
 *     IppFindInterfaceByRequest @ 0x1C00AF930 (IppFindInterfaceByRequest.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00CFB70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpEnumerateAllNeighbors @ 0x1C00CFE70 (IpEnumerateAllNeighbors.c)
 *     IppInspectInjectTlSend @ 0x1C00D0460 (IppInspectInjectTlSend.c)
 *     IppInspectInjectReceiveEx @ 0x1C00D066E (IppInspectInjectReceiveEx.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01705A0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0174400 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01745D8 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x1C0177798 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C0177808 (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C017A9A0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C017AE40 (IppInspectInjectRawSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C017B3D8 (IppProcessHeaderIncludeHeader.c)
 *     IpNlpDereferenceCompartment @ 0x1C017C930 (IpNlpDereferenceCompartment.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C017C960 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C017CA30 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C017CAA0 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C017CC2C (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C017CCA8 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C017D0C8 (IppValidateSetAllCompartmentParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01806F8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0181190 (IppInspectInjectForward.c)
 *     IpIpsProviderFindNextHop @ 0x1C01863B0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0186C80 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0186E60 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01872A0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0187600 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsInjectPackets @ 0x1C0188E24 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0188FA8 (IppIpsL2ForwardPackets.c)
 *     IppCleanupMfe @ 0x1C018C828 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C018C8EC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C018D8A0 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C018DDA0 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C018E1C0 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C018E240 (IppValidateSetAllMfeParameters.c)
 *     IppDereferenceEchoRequest @ 0x1C019212C (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C01924F0 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv4SetAllPathParameters @ 0x1C01A2620 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01A9E90 (Ipv6SetAllPathParameters.c)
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
