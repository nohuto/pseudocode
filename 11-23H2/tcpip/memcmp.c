/*
 * XREFs of memcmp @ 0x1C00D4AE0
 * Callers:
 *     IppUpdateNeighborAddress @ 0x1C0017330 (IppUpdateNeighborAddress.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00187BC (IppFindNeighborUnderNSLock.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateNeighbor @ 0x1C001C9EC (IppUpdateNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CCD4 (IppHandleNeighborAdvertisement.c)
 *     WfpUpdateConnectionContext @ 0x1C0021910 (WfpUpdateConnectionContext.c)
 *     InsertEventEntryInLookUpTable @ 0x1C0025800 (InsertEventEntryInLookUpTable.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0042080 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0049F08 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C004A0F0 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C004A348 (IppCreatePhysicalInterfaceRequest.c)
 *     IppEnumerateAllAddresses @ 0x1C004CAA4 (IppEnumerateAllAddresses.c)
 *     IppGetNextInterfaceForThread @ 0x1C004D150 (IppGetNextInterfaceForThread.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00550C8 (WfpAleFindPeerInformationForPeerName.c)
 *     FlpValidateNetBufferListChain @ 0x1C005AAF0 (FlpValidateNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C005B710 (FlpParsePacket.c)
 *     UdpDeliverDatagrams @ 0x1C0060D50 (UdpDeliverDatagrams.c)
 *     IppFindPathFromPrimitiveIds @ 0x1C006F5A0 (IppFindPathFromPrimitiveIds.c)
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     IppFindPathUnderLock @ 0x1C0074144 (IppFindPathUnderLock.c)
 *     IppUpdateBestSourceAddress @ 0x1C0075530 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C0075980 (IpGetAllRouteParameters.c)
 *     IppNeighborSetTimeout @ 0x1C0078BD8 (IppNeighborSetTimeout.c)
 *     FlReceiveNetBufferListChain @ 0x1C0079C10 (FlReceiveNetBufferListChain.c)
 *     IppSetMulticastSessionState @ 0x1C007AEEC (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C007B2FC (IppFindMulticastSessionState.c)
 *     IppFindListEntry @ 0x1C007BCE0 (IppFindListEntry.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007EB70 (IpGetAllSubInterfaceParameters.c)
 *     Fl48pReceiveArpPackets @ 0x1C007F420 (Fl48pReceiveArpPackets.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0081A20 (IpGetAllInterfaceHopParameters.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0082150 (Ipv6pSendNeighborSolicitation.c)
 *     IppAddressCompare @ 0x1C0082BC0 (IppAddressCompare.c)
 *     IppForwardPackets @ 0x1C008732C (IppForwardPackets.c)
 *     IppInsertSubInterfaceInSet @ 0x1C008F084 (IppInsertSubInterfaceInSet.c)
 *     IppCreateInterface @ 0x1C008FB60 (IppCreateInterface.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0092418 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppFindRoute @ 0x1C0093AE4 (IppFindRoute.c)
 *     FlpLookupGroup @ 0x1C009B9E0 (FlpLookupGroup.c)
 *     IppGetNextAddress @ 0x1C009BEC4 (IppGetNextAddress.c)
 *     FlpRestartPnpEvent @ 0x1C009CFFC (FlpRestartPnpEvent.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C009D850 (IppGetNextSubInterfaceOnInterface.c)
 *     IppRemoveWolForAddress @ 0x1C00A1DF4 (IppRemoveWolForAddress.c)
 *     IppFindWolContext @ 0x1C00A1EB8 (IppFindWolContext.c)
 *     IppNeighborSolicitationWorker @ 0x1C00A9A00 (IppNeighborSolicitationWorker.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AB2C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetNextInterface @ 0x1C00AC1F0 (IppGetNextInterface.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     IppFillSortingElement @ 0x1C00B467C (IppFillSortingElement.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B5274 (IppGetAllUnicastAddressesOnHost.c)
 *     EQoSMatchNetPolicy @ 0x1C00B8418 (EQoSMatchNetPolicy.c)
 *     IppFindEchoRequest @ 0x1C00BA080 (IppFindEchoRequest.c)
 *     QSortLocalAddrCompProc @ 0x1C00BE750 (QSortLocalAddrCompProc.c)
 *     IppCompareRoutineAvl @ 0x1C00E0A40 (IppCompareRoutineAvl.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C013E5F4 (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C016D670 (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C016D79C (WfpLookupFilePathEntry.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016D85C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0170BB0 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C0171620 (WfpAlepLookupPeerInformation.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0175C60 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C0176E50 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C0178308 (EQoSEqualUnicodeString.c)
 *     EQoSUpdateQoSProfile @ 0x1C017BA58 (EQoSUpdateQoSProfile.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0181AD0 (IppGetNextNeighborOnInterface.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C01842E8 (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C018486C (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C0186AC4 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0188298 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppFindOrCreateWolContext @ 0x1C018C8B0 (IppFindOrCreateWolContext.c)
 *     IppGetForwardInjectionParameters @ 0x1C018F81C (IppGetForwardInjectionParameters.c)
 *     EthernetAddressType @ 0x1C01902DC (EthernetAddressType.c)
 *     IppRedirectPath @ 0x1C01932A4 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C019381C (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C0199894 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0199B14 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C0199D34 (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0199D98 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C019B37C (IppFindMfeUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C019E114 (IppFindPhysicalInterfaceRequest.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C01A3260 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IgmpReceiveDatagrams @ 0x1C01B36F0 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C01B4B3C (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C01B9938 (Ipv6pHandleMldQuery.c)
 *     FlpGetNextInterface @ 0x1C01BCBF8 (FlpGetNextInterface.c)
 *     FlpAcceptPacket @ 0x1C01BF978 (FlpAcceptPacket.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01C0CD0 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01C16E0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01C18D0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     IPsecArePeerTokensIdentical @ 0x1C02574D0 (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C02632A8 (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0269000 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C0269C88 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C026ABAC (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C026B940 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C026EB60 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C0274378 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
