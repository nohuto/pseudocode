/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C0045004
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002460 (Ipv6pHandleNeighborSolicitation.c)
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1C001B3D4 (UdpCreateMessageIndications.c)
 *     UdpLogPacketDiscard @ 0x1C001C504 (UdpLogPacketDiscard.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 *     IppCreateClonePacketForRaw @ 0x1C0039E1C (IppCreateClonePacketForRaw.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0040A70 (Ipv6pFragmentPacketHelper.c)
 *     UdpBeginDelivery @ 0x1C0044EC8 (UdpBeginDelivery.c)
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0073B4C (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007DA10 (Ipv4pValidateNetBuffer.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C007F910 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pProcessOptions @ 0x1C00809BC (Ipv6pProcessOptions.c)
 *     TcpLogPacketDiscard @ 0x1C008CA6C (TcpLogPacketDiscard.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C008F6AC (Ipv6pHandleNeighborAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C00AA82C (IppCreateStrongClonePacket.c)
 *     UdpReceiveControlMessages @ 0x1C00B3B88 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C00B3DD0 (InetInspectReceiveControlMessage.c)
 *     Icmpv4pHandleError @ 0x1C00B474C (Icmpv4pHandleError.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012E73C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0147928 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     RawSegmentUro @ 0x1C0147A2C (RawSegmentUro.c)
 *     ProcessIcmpErrorClassify @ 0x1C014887C (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C017A5B8 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C017A9A0 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0181740 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0181844 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0188340 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C0190510 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C019073C (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C0190B7C (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C01910A8 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C01913B0 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C0191550 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C019167C (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C0197010 (IPsecReceiveSecureNbl.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IdpReadDataFromNb @ 0x1C019E3E0 (IdpReadDataFromNb.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C019F7FC (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C019FCA0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A058C (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pProcessOptions @ 0x1C01A0C1C (Ipv4pProcessOptions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1058 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C01A1F68 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01A76C8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7A40 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A902C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9524 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C01ABA30 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C01ABE00 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C01ABF90 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC860 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C01AD0E0 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01AD330 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C01AD4D0 (Ipv6pSkipNetworkLayerHeaders.c)
 *     Ipv6pAuthenticateOptions @ 0x1C01AE060 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01AE1A0 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01AE6AC (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AEA04 (Icmpv6pHandleEchoRequest.c)
 *     Icmpv6pHandleError @ 0x1C01AECFC (Icmpv6pHandleError.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01B1D18 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01B8110 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioAdvanceNetBuffer(struct _NET_BUFFER *a1, ULONG a2)
{
  ULONG v2; // r8d

  if ( a2 )
  {
    v2 = a2 + a1->CurrentMdlOffset;
    if ( v2 < *(_DWORD *)(a1->Link.Region + 40) )
    {
      a1->DataOffset += a2;
      a1->DataLength -= a2;
      a1->CurrentMdlOffset = v2;
    }
    else
    {
      NdisAdvanceNetBufferDataStart(a1, a2, 0, 0LL);
    }
  }
}
