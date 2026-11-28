/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C004D4E0
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     IppFillPathRodUnderLock @ 0x1C0015E70 (IppFillPathRodUnderLock.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CCD4 (IppHandleNeighborAdvertisement.c)
 *     IpNlpReferenceNextHop @ 0x1C0028EC0 (IpNlpReferenceNextHop.c)
 *     IppAllocatePathUnderLock @ 0x1C002B974 (IppAllocatePathUnderLock.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     UdpSendMessages @ 0x1C0037550 (UdpSendMessages.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0042080 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppPendPacket @ 0x1C0048BC0 (IppPendPacket.c)
 *     IppFindLocalAddress @ 0x1C00497F0 (IppFindLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0049F08 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C004AC4C (IppGetNextHopFromPathUnderLock.c)
 *     TcpCreateListener @ 0x1C0058158 (TcpCreateListener.c)
 *     InetInitializeSs @ 0x1C0058634 (InetInitializeSs.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058720 (TcpCreateListenerWorkQueueRoutine.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006EFC0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006F818 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     Ipv4pInterfaceSetTimeout @ 0x1C0077B20 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0078060 (Ipv6pInterfaceSetTimeout.c)
 *     IppAddressSetTimeout @ 0x1C0078710 (IppAddressSetTimeout.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C007BB30 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     IppCopyPacket @ 0x1C0083ABC (IppCopyPacket.c)
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     IppResetAllMulticastGroups @ 0x1C0089850 (IppResetAllMulticastGroups.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00915D8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0091CC8 (IppFindOrCreateLocalAddress.c)
 *     IppCreateLocalAddress @ 0x1C0091F44 (IppCreateLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00926A0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0092A98 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0093C7C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C0093CCC (IppNotifyAddressChange.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00949EC (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppScheduleWolWorkItem @ 0x1C0099174 (IppScheduleWolWorkItem.c)
 *     TcpCreateSynTcb @ 0x1C009925C (TcpCreateSynTcb.c)
 *     IppGetNextAddress @ 0x1C009BEC4 (IppGetNextAddress.c)
 *     OlmReferenceAfInfo @ 0x1C009C828 (OlmReferenceAfInfo.c)
 *     IppCreateUnicastRoute @ 0x1C009E098 (IppCreateUnicastRoute.c)
 *     IppJoinGroupAtFl @ 0x1C009EFEC (IppJoinGroupAtFl.c)
 *     RawSendMessages @ 0x1C00A03A8 (RawSendMessages.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A3934 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     IppResetMulticastTimer @ 0x1C00AAB24 (IppResetMulticastTimer.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AB620 (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00AB9A0 (IppFindNextHopForOnLinkDest.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00ABFF4 (IppFindLinkLocalUnicastAddress.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B2424 (TcpGetTcbConnectionObject.c)
 *     TcpPtoTimeout @ 0x1C00B5754 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B6610 (TcpTcbKeepAliveSend.c)
 *     InetCreateAf @ 0x1C00CC538 (InetCreateAf.c)
 *     IpNlpValidateLocalAddress @ 0x1C00D0910 (IpNlpValidateLocalAddress.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C00DF576 (IppInspectQueryRealNextHopInterface.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C00DFE30 (IppGetNextHopFromForwardPathUnderLock.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0143200 (TcpGetTcbConnectionParameters.c)
 *     IppReferenceAddressPrimitive @ 0x1C017FC3C (IppReferenceAddressPrimitive.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0183720 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C0183C68 (IppCreateForwardPath.c)
 *     IppReferenceAddressPrimitiveEx @ 0x1C01865AC (IppReferenceAddressPrimitiveEx.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C018B890 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppAddWolForAddress @ 0x1C018BAD4 (IppAddWolForAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C018C6D4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C0195230 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C0195890 (IpIpsProviderReferenceNextHop.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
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
