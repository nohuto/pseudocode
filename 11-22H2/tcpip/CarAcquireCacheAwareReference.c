/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C004CD50
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     IppFillPathRodUnderLock @ 0x1C0015E70 (IppFillPathRodUnderLock.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CC94 (IppHandleNeighborAdvertisement.c)
 *     IpNlpReferenceNextHop @ 0x1C0028E80 (IpNlpReferenceNextHop.c)
 *     IppAllocatePathUnderLock @ 0x1C002B934 (IppAllocatePathUnderLock.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     UdpSendMessages @ 0x1C0037510 (UdpSendMessages.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F560 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0041BB0 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppPendPacket @ 0x1C0048430 (IppPendPacket.c)
 *     IppFindLocalAddress @ 0x1C0049060 (IppFindLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0049778 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C004A4BC (IppGetNextHopFromPathUnderLock.c)
 *     TcpCreateListener @ 0x1C00579C8 (TcpCreateListener.c)
 *     InetInitializeSs @ 0x1C0057EB0 (InetInitializeSs.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0057FA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006E760 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006EFB8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     Ipv4pInterfaceSetTimeout @ 0x1C0077180 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C00776C0 (Ipv6pInterfaceSetTimeout.c)
 *     IppAddressSetTimeout @ 0x1C0077D70 (IppAddressSetTimeout.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C007B190 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     IppCopyPacket @ 0x1C008311C (IppCopyPacket.c)
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     IppResetAllMulticastGroups @ 0x1C00890D0 (IppResetAllMulticastGroups.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0090E58 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0091548 (IppFindOrCreateLocalAddress.c)
 *     IppCreateLocalAddress @ 0x1C00917C4 (IppCreateLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0091F20 (IppFindAddressInAddressSetUnderLock.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0092318 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00934FC (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C009354C (IppNotifyAddressChange.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009426C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppScheduleWolWorkItem @ 0x1C00989F4 (IppScheduleWolWorkItem.c)
 *     TcpCreateSynTcb @ 0x1C0098ADC (TcpCreateSynTcb.c)
 *     IppGetNextAddress @ 0x1C009B744 (IppGetNextAddress.c)
 *     OlmReferenceAfInfo @ 0x1C009C0A8 (OlmReferenceAfInfo.c)
 *     IppCreateUnicastRoute @ 0x1C009D918 (IppCreateUnicastRoute.c)
 *     IppJoinGroupAtFl @ 0x1C009E86C (IppJoinGroupAtFl.c)
 *     RawSendMessages @ 0x1C009FC28 (RawSendMessages.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A31B4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     IppResetMulticastTimer @ 0x1C00AA2A4 (IppResetMulticastTimer.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AADA0 (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00AB120 (IppFindNextHopForOnLinkDest.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00AB774 (IppFindLinkLocalUnicastAddress.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B1AF4 (TcpGetTcbConnectionObject.c)
 *     TcpPtoTimeout @ 0x1C00B4E24 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B5CE0 (TcpTcbKeepAliveSend.c)
 *     InetCreateAf @ 0x1C00CBC08 (InetCreateAf.c)
 *     IpNlpValidateLocalAddress @ 0x1C00CFFE0 (IpNlpValidateLocalAddress.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C00DE836 (IppInspectQueryRealNextHopInterface.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C00DF0F0 (IppGetNextHopFromForwardPathUnderLock.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01426E0 (TcpGetTcbConnectionParameters.c)
 *     IppReferenceAddressPrimitive @ 0x1C017EEFC (IppReferenceAddressPrimitive.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C01829E0 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C0182F28 (IppCreateForwardPath.c)
 *     IppReferenceAddressPrimitiveEx @ 0x1C018584C (IppReferenceAddressPrimitiveEx.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C018AB30 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppAddWolForAddress @ 0x1C018AD74 (IppAddWolForAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C018B974 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C01944D0 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C0194B30 (IpIpsProviderReferenceNextHop.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B0980 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall CarAcquireCacheAwareReference(__int64 a1, int a2)
{
  unsigned int LockArray_high; // eax
  int v4; // eax
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8
  signed __int64 result; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 20) == 4 )
    v4 = LockArray_high & 3;
  else
    v4 = LockArray_high % *(_DWORD *)(a1 + 20);
  v5 = (unsigned int)(*(_DWORD *)(a1 + 16) * v4);
  v6 = (unsigned int)(2 * a2);
  v7 = v6;
  result = _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)a1 + v5), v6);
  if ( (result & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v7);
  return result;
}
