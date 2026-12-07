/*
 * XREFs of CarAcquireCacheAwareReference
 * Callers:
 *     InetCreateAf
 *     InetFindAndReferenceAf
 *     InetInitializeSs
 *     IpIpsProviderPendPackets
 *     IpIpsProviderReferenceNextHop
 *     IpNlpGetLocalAddressFromNextHop
 *     IpNlpReferenceNextHop
 *     IpNlpValidateLocalAddress
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppAddQualifiedRouteAndNextHop
 *     IppAddressSetTimeout
 *     IppAddWolForAddress
 *     IppAllocatePathUnderLock
 *     IppCommitSetAllLocalAddressParameters
 *     IppCopyPacket
 *     IppCreateForwardPath
 *     IppCreateLocalAddress
 *     IppCreateUnicastRoute
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 *     IppFillPathRodUnderLock
 *     IppFindAddressInAddressSetUnderLock
 *     IppFindAddressOnInterfaceExUnderLock
 *     IppFindLinkLocalUnicastAddress
 *     IppFindLocalAddress
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppFindNextHopAtDpc
 *     IppFindNextHopForOnLinkDest
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppFindOrCreateLocalUnspecifiedAddress
 *     IppFindOrCreatePath
 *     IppGetAllBestRouteParameters
 *     IppGetNextAddress
 *     IppGetNextHopFromForwardPathUnderLock
 *     IppGetNextHopFromPathUnderLock
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppInspectQueryRealNextHopInterface
 *     IppJoinGroupAtFl
 *     IppNotifyAddressChange
 *     IppParseAncillaryDataForSourceAndInterface
 *     IppPendPacket
 *     IppReferenceAddressPrimitive
 *     IppReferenceAddressPrimitiveEx
 *     IppResetAllMulticastGroups
 *     IppResetMulticastTimer
 *     IppResolveNeighbor
 *     IppScheduleActiveReferenceProcessing
 *     IppScheduleWolWorkItem
 *     IppValidateSetAllRouteParameters
 *     Ipv4pInterfaceSetTimeout
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pInterfaceSetTimeout
 *     OlmReferenceAfInfo
 *     RawSendMessages
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpCreateListener
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpCreateSynTcb
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionObject
 *     TcpGetTcbConnectionParameters
 *     TcpNotifyTcbDelay
 *     TcpPtoTimeout
 *     TcpTcbKeepAliveSend
 *     TcpUpdatePathInfoTcb
 *     UdpSendMessages
 *     WfpAleAuthorizeConnect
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
  {
    v4 = LockArray_high & 3;
  }
  else
  {
    v4 = LockArray_high % *(_DWORD *)(a1 + 20);
  }
  v5 = (unsigned int)(*(_DWORD *)(a1 + 16) * v4);
  v6 = (unsigned int)(2 * a2);
  v7 = v6;
  result = _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)a1 + v5), v6);
  if ( (result & 1) != 0 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v7);
  }
  return result;
}
