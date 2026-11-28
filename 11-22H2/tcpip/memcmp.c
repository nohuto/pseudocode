/*
 * XREFs of memcmp @ 0x1C00D3D80
 * Callers:
 *     IppUpdateNeighborAddress @ 0x1C0017330 (IppUpdateNeighborAddress.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00187BC (IppFindNeighborUnderNSLock.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateNeighbor @ 0x1C001C9AC (IppUpdateNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CC94 (IppHandleNeighborAdvertisement.c)
 *     WfpUpdateConnectionContext @ 0x1C00218D0 (WfpUpdateConnectionContext.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00257C0 (InsertEventEntryInLookUpTable.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F560 (IppDispatchSendPacketHelper.c)
 *     IppReceivePackets @ 0x1C0041240 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0041BB0 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0049778 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0049960 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0049BB8 (IppCreatePhysicalInterfaceRequest.c)
 *     IppEnumerateAllAddresses @ 0x1C004C314 (IppEnumerateAllAddresses.c)
 *     IppGetNextInterfaceForThread @ 0x1C004C9C0 (IppGetNextInterfaceForThread.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0054938 (WfpAleFindPeerInformationForPeerName.c)
 *     FlpValidateNetBufferListChain @ 0x1C005A370 (FlpValidateNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C005AF90 (FlpParsePacket.c)
 *     UdpDeliverDatagrams @ 0x1C00605D0 (UdpDeliverDatagrams.c)
 *     IppFindPathFromPrimitiveIds @ 0x1C006ED40 (IppFindPathFromPrimitiveIds.c)
 *     IppEvaluateSortInformation @ 0x1C0071464 (IppEvaluateSortInformation.c)
 *     IppFindPathUnderLock @ 0x1C00738E4 (IppFindPathUnderLock.c)
 *     IppUpdateBestSourceAddress @ 0x1C0074CD0 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C0075120 (IpGetAllRouteParameters.c)
 *     IppNeighborSetTimeout @ 0x1C0078238 (IppNeighborSetTimeout.c)
 *     FlReceiveNetBufferListChain @ 0x1C0079270 (FlReceiveNetBufferListChain.c)
 *     IppSetMulticastSessionState @ 0x1C007A54C (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C007A95C (IppFindMulticastSessionState.c)
 *     IppFindListEntry @ 0x1C007B340 (IppFindListEntry.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007E1D0 (IpGetAllSubInterfaceParameters.c)
 *     Fl48pReceiveArpPackets @ 0x1C007EA80 (Fl48pReceiveArpPackets.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0081080 (IpGetAllInterfaceHopParameters.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00817B0 (Ipv6pSendNeighborSolicitation.c)
 *     IppAddressCompare @ 0x1C0082220 (IppAddressCompare.c)
 *     IppForwardPackets @ 0x1C008698C (IppForwardPackets.c)
 *     IppInsertSubInterfaceInSet @ 0x1C008E904 (IppInsertSubInterfaceInSet.c)
 *     IppCreateInterface @ 0x1C008F3E0 (IppCreateInterface.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0091C98 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppFindRoute @ 0x1C0093364 (IppFindRoute.c)
 *     FlpLookupGroup @ 0x1C009B260 (FlpLookupGroup.c)
 *     IppGetNextAddress @ 0x1C009B744 (IppGetNextAddress.c)
 *     FlpRestartPnpEvent @ 0x1C009C87C (FlpRestartPnpEvent.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C009D0D0 (IppGetNextSubInterfaceOnInterface.c)
 *     IppRemoveWolForAddress @ 0x1C00A1674 (IppRemoveWolForAddress.c)
 *     IppFindWolContext @ 0x1C00A1738 (IppFindWolContext.c)
 *     IppNeighborSolicitationWorker @ 0x1C00A9180 (IppNeighborSolicitationWorker.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AAA40 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetNextInterface @ 0x1C00AB970 (IppGetNextInterface.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     IppFillSortingElement @ 0x1C00B3D4C (IppFillSortingElement.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B4944 (IppGetAllUnicastAddressesOnHost.c)
 *     EQoSMatchNetPolicy @ 0x1C00B7AE8 (EQoSMatchNetPolicy.c)
 *     IppFindEchoRequest @ 0x1C00B9750 (IppFindEchoRequest.c)
 *     QSortLocalAddrCompProc @ 0x1C00BDE20 (QSortLocalAddrCompProc.c)
 *     IppCompareRoutineAvl @ 0x1C00DFD00 (IppCompareRoutineAvl.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C013DAD4 (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C016CA00 (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C016CB2C (WfpLookupFilePathEntry.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016CBEC (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleFindTupleStateEntry @ 0x1C016FF40 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C01709B0 (WfpAlepLookupPeerInformation.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0174FC0 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C0176190 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C0177648 (EQoSEqualUnicodeString.c)
 *     EQoSUpdateQoSProfile @ 0x1C017AD98 (EQoSUpdateQoSProfile.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0180D90 (IppGetNextNeighborOnInterface.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0183594 (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C0183B18 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C0185D64 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0187538 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppFindOrCreateWolContext @ 0x1C018BB50 (IppFindOrCreateWolContext.c)
 *     IppGetForwardInjectionParameters @ 0x1C018EABC (IppGetForwardInjectionParameters.c)
 *     EthernetAddressType @ 0x1C018F57C (EthernetAddressType.c)
 *     IppRedirectPath @ 0x1C0192544 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C0192ABC (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C0198B34 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0198DB4 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C0198FD4 (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0199038 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C019A61C (IppFindMfeUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C019D3B4 (IppFindPhysicalInterfaceRequest.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C01A2438 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IgmpReceiveDatagrams @ 0x1C01B2840 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C01B3C8C (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C01B8A88 (Ipv6pHandleMldQuery.c)
 *     FlpGetNextInterface @ 0x1C01BBD48 (FlpGetNextInterface.c)
 *     FlpAcceptPacket @ 0x1C01BEAC8 (FlpAcceptPacket.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01BFE20 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01C0830 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01C0A20 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     IPsecArePeerTokensIdentical @ 0x1C02564D0 (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C0262274 (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0267FB0 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C0268C38 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0269B5C (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C026A8F0 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C026DB10 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C0273378 (IdpQosLookupFlow.c)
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
