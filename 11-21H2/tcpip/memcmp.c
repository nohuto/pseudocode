/*
 * XREFs of memcmp @ 0x1C00C8F20
 * Callers:
 *     IppUpdateNeighborAddress @ 0x1C00031B4 (IppUpdateNeighborAddress.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0003C5C (IppFindNeighborUnderNSLock.c)
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0006834 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateNeighbor @ 0x1C0007E6C (IppUpdateNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 *     WfpUpdateConnectionContext @ 0x1C000B0C0 (WfpUpdateConnectionContext.c)
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppUpdateBestSourceAddress @ 0x1C003B190 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C003B6B0 (IpGetAllRouteParameters.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C004155C (IppGetNextInterfaceOnCompartment.c)
 *     IppFillSortingElement @ 0x1C0041978 (IppFillSortingElement.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     IppEvaluateSortInformation @ 0x1C0054060 (IppEvaluateSortInformation.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005BB7C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0060BB4 (WfpLookupSidTableAndUpdateCount.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C00665C0 (IppFindPhysicalInterfaceRequest.c)
 *     IppGetNextInterfaceForThread @ 0x1C006D650 (IppGetNextInterfaceForThread.c)
 *     FlpValidateNetBufferListChain @ 0x1C006DA30 (FlpValidateNetBufferListChain.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C006F460 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C006F5D4 (IppFindAdaptiveTableEntry.c)
 *     FlpParsePacket @ 0x1C006FC00 (FlpParsePacket.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00715A0 (IppFindAddressOnInterfaceExUnderLock.c)
 *     FlReceiveNetBufferListChain @ 0x1C007A980 (FlReceiveNetBufferListChain.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007EFC0 (IpGetAllSubInterfaceParameters.c)
 *     InsertEventEntryInLookUpTable @ 0x1C007FAC8 (InsertEventEntryInLookUpTable.c)
 *     Fl48pReceiveArpPackets @ 0x1C0081550 (Fl48pReceiveArpPackets.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0082A00 (IpGetAllInterfaceHopParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C0082DD0 (IpGetAllNeighborParameters.c)
 *     IppAddressCompare @ 0x1C0084D20 (IppAddressCompare.c)
 *     IppForwardPackets @ 0x1C0086CF4 (IppForwardPackets.c)
 *     IppGetNextInterface @ 0x1C0089AF8 (IppGetNextInterface.c)
 *     FlpLookupGroup @ 0x1C008A3E0 (FlpLookupGroup.c)
 *     QSortLocalAddrCompProc @ 0x1C008C980 (QSortLocalAddrCompProc.c)
 *     IppFindMulticastSessionState @ 0x1C008D928 (IppFindMulticastSessionState.c)
 *     IppFindPathFromPrimitiveIds @ 0x1C008DCB0 (IppFindPathFromPrimitiveIds.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C008E97C (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppFindWolContext @ 0x1C0093B38 (IppFindWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C0093FF8 (IppRemoveWolForAddress.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00954F0 (IppGetNextSubInterfaceOnInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C0098478 (IppInsertSubInterfaceInSet.c)
 *     IppCreateInterface @ 0x1C009896C (IppCreateInterface.c)
 *     IppFindRoute @ 0x1C009B628 (IppFindRoute.c)
 *     IppGetNextAddress @ 0x1C00A35D8 (IppGetNextAddress.c)
 *     FlpRestartPnpEvent @ 0x1C00A55F4 (FlpRestartPnpEvent.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AE3F0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppSetMulticastSessionState @ 0x1C00AEF80 (IppSetMulticastSessionState.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C0129FC4 (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpLookupFilePathEntry @ 0x1C015E838 (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0161B78 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C0162650 (WfpAlepLookupPeerInformation.c)
 *     EQoSMatchNetPolicy @ 0x1C01662C4 (EQoSMatchNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0166F94 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C0168230 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C016CBC0 (EQoSEqualUnicodeString.c)
 *     EQoSUpdateQoSProfile @ 0x1C016D288 (EQoSUpdateQoSProfile.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01731E0 (IppGetNextNeighborOnInterface.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0175AEC (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C0176040 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C017807C (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0179AF0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppFindOrCreateWolContext @ 0x1C017E304 (IppFindOrCreateWolContext.c)
 *     IppGetForwardInjectionParameters @ 0x1C0180EB0 (IppGetForwardInjectionParameters.c)
 *     EthernetAddressType @ 0x1C018198C (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C0182C30 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C01850B0 (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C018B7CC (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C018BA4C (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C018BC6C (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C018BCD0 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C018D2AC (IppFindMfeUnderLock.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C019535C (IPsecDoPendCtxt5TuplesMatch.c)
 *     IppFindEchoRequest @ 0x1C01A2AD4 (IppFindEchoRequest.c)
 *     IgmpReceiveDatagrams @ 0x1C01A61D0 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C01A760C (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C01ADA18 (Ipv6pHandleMldQuery.c)
 *     FlpGetNextInterface @ 0x1C01B1400 (FlpGetNextInterface.c)
 *     FlpAcceptPacket @ 0x1C01B4098 (FlpAcceptPacket.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01B53C0 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B5DD0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B5FC0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     IPsecArePeerTokensIdentical @ 0x1C0253764 (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C0257CC0 (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C025DD48 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C025EA94 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C025F9BC (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C026071C (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C02639A0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C0269380 (IdpQosLookupFlow.c)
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
