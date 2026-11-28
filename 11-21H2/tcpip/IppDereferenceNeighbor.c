/*
 * XREFs of IppDereferenceNeighbor @ 0x1C00684CC
 * Callers:
 *     IppSendDirect @ 0x1C0003700 (IppSendDirect.c)
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C003A094 (IppFindNextHopAtDpcHelper.c)
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003D0B8 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C003D330 (IppSetNextHopInPathUnderLock.c)
 *     IppNeighborSetTimeout @ 0x1C003E2D8 (IppNeighborSetTimeout.c)
 *     IppEvaluateSortInformationEx @ 0x1C0041664 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00421D8 (IppCleanupRouteListInLookupContext.c)
 *     IpNlpQueryPathInformation @ 0x1C0046B10 (IpNlpQueryPathInformation.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     TcpGetTcbConnectionObject @ 0x1C0053880 (TcpGetTcbConnectionObject.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0067200 (IppProcessPhysicalInterfaceRequest.c)
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     IppRateLimitIcmp @ 0x1C0068030 (IppRateLimitIcmp.c)
 *     IpNlpDereferenceNextHop @ 0x1C00684A0 (IpNlpDereferenceNextHop.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C006E1C0 (IpFlcReceivePreValidatedPackets.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C009185C (IppDeleteNeighborsUnderNSLock.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppFreeRoute @ 0x1C0092E4C (IppFreeRoute.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C0093D7C (IppRemoveNeighborFromNSQueue.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094510 (Ipv4SetAllRouteParameters.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C009A2A8 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C009CF80 (IpGetAllResolveNeighborParameters.c)
 *     IppNeighborSolicitationWorker @ 0x1C00A6A80 (IppNeighborSolicitationWorker.c)
 *     IppMorphNeighborAtDpc @ 0x1C00A6D84 (IppMorphNeighborAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1C00A9810 (IppDetectGatewayReachability.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00CFB70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpEnumerateAllNeighbors @ 0x1C00CFE70 (IpEnumerateAllNeighbors.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C00D0980 (IpIpsProviderDereferenceNextHop.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C01709E0 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0170E90 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C0171944 (IppSetInterfaceMtuAtDpc.c)
 *     IppDeleteNeighbor @ 0x1C0172DE0 (IppDeleteNeighbor.c)
 *     IppProtocolNeighborRundown @ 0x1C0173714 (IppProtocolNeighborRundown.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0173A7C (IppSetAllNeighborParametersHelper.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0174D78 (IppCleanupForwardPathPrimitive.c)
 *     IppFillPathRodUnderLock @ 0x1C0175460 (IppFillPathRodUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0178388 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01787D8 (IppValidateForwardPathUnderLock.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0180574 (IppReceivePacketForPromiscuousListener.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01806F8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0181190 (IppInspectInjectForward.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C01850B0 (IppSendRedirect.c)
 *     IpIpsProviderFindNextHop @ 0x1C01863B0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01872A0 (IpIpsProviderSendIcmpError.c)
 *     IppCompleteIpsReceiveContext @ 0x1C0187A2C (IppCompleteIpsReceiveContext.c)
 *     IppInjectIpsPackets @ 0x1C0188518 (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0189F5C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C018C828 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C018C8EC (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C018CD6C (IppCreateClonePacketForForwarding.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C018CE0C (IppCreateCopyPacketForForwarding.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A058C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1058 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A13F4 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01A1F68 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01A76C8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7A40 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 */

__int64 __fastcall IppDereferenceNeighbor(__int64 a1)
{
  int v1; // eax
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 4);
  if ( v1 == 2 )
  {
    if ( (*(_BYTE *)(a1 + 69) & 9) != 8 )
      goto LABEL_3;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 344LL) + 56LL));
    v1 = *(_DWORD *)(a1 + 4);
  }
  if ( v1 <= 0 )
    KeBugCheck(0x1Cu);
LABEL_3:
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppCleanupNeighbor(a1);
  return result;
}
