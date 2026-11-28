/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C0017A00
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     Icmpv4pHandleError @ 0x1C00176AC (Icmpv4pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C002C790 (TcpTcbReassemblyInsertSegment.c)
 *     IppPacketizeDatagrams @ 0x1C003EB40 (IppPacketizeDatagrams.c)
 *     IppSendError @ 0x1C0040590 (IppSendError.c)
 *     IppCreateClonePacketForRaw @ 0x1C0046BBC (IppCreateClonePacketForRaw.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0047C20 (Ipv6pFragmentPacketHelper.c)
 *     UdpBeginDelivery @ 0x1C005C3BC (UdpBeginDelivery.c)
 *     UdpReceiveControlMessages @ 0x1C005DDA8 (UdpReceiveControlMessages.c)
 *     UdpLogPacketDiscard @ 0x1C005E9E8 (UdpLogPacketDiscard.c)
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1C0061090 (UdpCreateMessageIndications.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007A070 (Ipv4pValidateNetBuffer.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C007B760 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pProcessOptions @ 0x1C007D5D4 (Ipv6pProcessOptions.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C00883BC (Ipv6pHandleNeighborAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C00A2308 (IppCreateStrongClonePacket.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C00B7300 (Ipv6pSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00B9A28 (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C00B9D98 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BE5F4 (Ipv4pHandleEchoRequest.c)
 *     TcpLogPacketDiscard @ 0x1C00C09D4 (TcpLogPacketDiscard.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C00E06A6 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C015175C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0159DCC (RawReceiveFilterUnderprivilegedDatagram.c)
 *     RawSegmentUro @ 0x1C0159EF4 (RawSegmentUro.c)
 *     ProcessIcmpErrorClassify @ 0x1C015A9C4 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C0187F78 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C0188330 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C018F330 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C018F434 (IppReceiveUdpEspInternal.c)
 *     IppAddEspHeader @ 0x1C019D8F0 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C019DB20 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C019DF5C (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C019E488 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C019E790 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C019E930 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C019EA5C (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01A40F0 (IPsecReceiveSecureNbl.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AA5F8 (IpsecReportPacketDropToPktMon.c)
 *     IdpReadDataFromNb @ 0x1C01AC7F0 (IdpReadDataFromNb.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01ADC4C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AE02C (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pProcessOptions @ 0x1C01AE6B4 (Ipv4pProcessOptions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01AEADC (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C01AFA00 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01B3D48 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B40C4 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01B568C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01B5B84 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C01B6DB0 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C01B7180 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C01B7310 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01B7BE0 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C01B8460 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01B86B0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C01B90E0 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01B9220 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01B9628 (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01BC690 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01C2B30 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioAdvanceNetBuffer(struct _NET_BUFFER *a1, ULONG a2)
{
  ULONG v2; // r8d

  if ( a2 )
  {
    v2 = a2 + a1->CurrentMdlOffset;
    if ( v2 >= *(_DWORD *)(a1->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(a1, a2, 0, 0LL);
    }
    else
    {
      a1->DataOffset += a2;
      a1->DataLength -= a2;
      a1->CurrentMdlOffset = v2;
    }
  }
}
