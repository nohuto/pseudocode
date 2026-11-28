/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C0041520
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
 *     IppLbIndicatePackets @ 0x1C003FA5C (IppLbIndicatePackets.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0040540 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0040A70 (Ipv6pFragmentPacketHelper.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0041040 (IgmppCreateMulticastDiscoveryReport.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0041220 (MldpCreateMulticastDiscoveryReport.c)
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007DA10 (Ipv4pValidateNetBuffer.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C007F910 (Ipv4pSkipNetworkLayerHeaders.c)
 *     TcpLogPacketDiscard @ 0x1C008CA6C (TcpLogPacketDiscard.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C008F6AC (Ipv6pHandleNeighborAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C00AA82C (IppCreateStrongClonePacket.c)
 *     UdpReceiveControlMessages @ 0x1C00B3B88 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C00B3DD0 (InetInspectReceiveControlMessage.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C00B40E0 (IppInspectSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleError @ 0x1C00B474C (Icmpv4pHandleError.c)
 *     IppInspectInjectTlSend @ 0x1C00D0460 (IppInspectInjectTlSend.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012E73C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C012EA3C (TcpDiscardReceive.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0147928 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     RawSegmentUro @ 0x1C0147A2C (RawSegmentUro.c)
 *     ProcessIcmpErrorClassify @ 0x1C014887C (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C014FD90 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C0151AB0 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C01713C0 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0179AF0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C017A5B8 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C017A84C (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C017A9A0 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0181740 (IppDecomposeUdpPacket.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0188340 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C01899D0 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C0189C14 (IppIpsPrepareNblForL2Forward.c)
 *     IppAddEspHeader @ 0x1C0190510 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0190B7C (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C0191430 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C019167C (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C019610C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C0196C28 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C0197010 (IPsecReceiveSecureNbl.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C019D448 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C01A3034 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassembleDatagram @ 0x1C01A4C24 (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x1C01A76C8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7A40 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA934 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C01ABF90 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC130 (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01AD330 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Icmpv6pHandleError @ 0x1C01AECFC (Icmpv6pHandleError.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01B825C (Fl6tpTeredoShuntSendPackets.c)
 *     IdpProcessInboundPacket @ 0x1C026A6B0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C026A964 (IdpProcessOutboundPacket.c)
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall NetioRetreatNetBuffer(struct _NET_BUFFER *a1, ULONG a2, ULONG a3)
{
  ULONG CurrentMdlOffset; // eax

  CurrentMdlOffset = a1->CurrentMdlOffset;
  if ( CurrentMdlOffset < a2 )
    return NdisRetreatNetBufferDataStart(a1, a2, a3, NetioAllocateMdl);
  a1->DataOffset -= a2;
  a1->DataLength += a2;
  a1->CurrentMdlOffset = CurrentMdlOffset - a2;
  return 0;
}
