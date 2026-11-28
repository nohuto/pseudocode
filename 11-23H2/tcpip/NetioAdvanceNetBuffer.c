/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C0017A00
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     Icmpv4pHandleError @ 0x1C00176AC (Icmpv4pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C002C7D0 (TcpTcbReassemblyInsertSegment.c)
 *     IppPacketizeDatagrams @ 0x1C003EB80 (IppPacketizeDatagrams.c)
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     IppCreateClonePacketForRaw @ 0x1C004708C (IppCreateClonePacketForRaw.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00480F0 (Ipv6pFragmentPacketHelper.c)
 *     UdpBeginDelivery @ 0x1C005CB3C (UdpBeginDelivery.c)
 *     UdpReceiveControlMessages @ 0x1C005E528 (UdpReceiveControlMessages.c)
 *     UdpLogPacketDiscard @ 0x1C005F168 (UdpLogPacketDiscard.c)
 *     UdpReceiveDatagrams @ 0x1C005F730 (UdpReceiveDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1C0061810 (UdpCreateMessageIndications.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007AA10 (Ipv4pValidateNetBuffer.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C007C100 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pProcessOptions @ 0x1C007DF74 (Ipv6pProcessOptions.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C0088B3C (Ipv6pHandleNeighborAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C00A2A90 (IppCreateStrongClonePacket.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C00B7C30 (Ipv6pSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BA358 (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C00BA6C8 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BEF24 (Ipv4pHandleEchoRequest.c)
 *     TcpLogPacketDiscard @ 0x1C00C1304 (TcpLogPacketDiscard.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C00E13E6 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0151E3C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C015A98C (RawReceiveFilterUnderprivilegedDatagram.c)
 *     RawSegmentUro @ 0x1C015AAB4 (RawSegmentUro.c)
 *     ProcessIcmpErrorClassify @ 0x1C015B584 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C0188CD8 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C0189090 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0190090 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0190194 (IppReceiveUdpEspInternal.c)
 *     IppAddEspHeader @ 0x1C019E650 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C019E880 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C019ECBC (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C019F1E8 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C019F4F0 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C019F690 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C019F7BC (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01A4F70 (IPsecReceiveSecureNbl.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AB4A8 (IpsecReportPacketDropToPktMon.c)
 *     IdpReadDataFromNb @ 0x1C01AD6A0 (IdpReadDataFromNb.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01AEAFC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AEEDC (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pProcessOptions @ 0x1C01AF564 (Ipv4pProcessOptions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01AF98C (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C01B08B0 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01B4BF8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B4F74 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01B653C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01B6A34 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C01B7C60 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C01B8030 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C01B81C0 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01B8A90 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C01B9310 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01B9560 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C01B9F90 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01BA0D0 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01BA4D8 (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01BD540 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01C39E0 (Fl6tpShuntReceiveNetBufferList.c)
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
