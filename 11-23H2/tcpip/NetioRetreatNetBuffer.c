/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C0017D10
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     Icmpv4pHandleError @ 0x1C00176AC (Icmpv4pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     IppPacketizeDatagrams @ 0x1C003EB80 (IppPacketizeDatagrams.c)
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     IppCreateClonePacketForRaw @ 0x1C004708C (IppCreateClonePacketForRaw.c)
 *     IppLbIndicatePackets @ 0x1C00474A4 (IppLbIndicatePackets.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00480F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00492C0 (Ipv4pFragmentPacketHelper.c)
 *     UdpReceiveControlMessages @ 0x1C005E528 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C005E95C (InetInspectReceiveControlMessage.c)
 *     UdpLogPacketDiscard @ 0x1C005F168 (UdpLogPacketDiscard.c)
 *     UdpReceiveDatagrams @ 0x1C005F730 (UdpReceiveDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1C0061810 (UdpCreateMessageIndications.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007AA10 (Ipv4pValidateNetBuffer.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C007C100 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C0088B3C (Ipv6pHandleNeighborAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C00A2A90 (IppCreateStrongClonePacket.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00ABDE0 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C00AC2C0 (IgmppCreateMulticastDiscoveryReport.c)
 *     Icmpv6pHandleError @ 0x1C00B6D08 (Icmpv6pHandleError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B8820 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B93B4 (Ipv6SetEchoRequestCreate.c)
 *     TcpLogPacketDiscard @ 0x1C00C1304 (TcpLogPacketDiscard.c)
 *     IppInspectInjectTlSend @ 0x1C00E0170 (IppInspectInjectTlSend.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C00E13E6 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0151E3C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C0151F80 (TcpDiscardReceive.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C015A98C (RawReceiveFilterUnderprivilegedDatagram.c)
 *     RawSegmentUro @ 0x1C015AAB4 (RawSegmentUro.c)
 *     ProcessIcmpErrorClassify @ 0x1C015B584 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C015F680 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C01615B8 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C017F9FC (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0188298 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C0188CD8 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C0188F3C (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C0189090 (IppInspectBuildHeaders.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C01896E0 (IppInspectSkipNetworkLayerHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0190090 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0197D0C (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C0197F50 (IppIpsPrepareNblForL2Forward.c)
 *     IppAddEspHeader @ 0x1C019E650 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C019ECBC (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C019F570 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C019F7BC (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A2E08 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C01A3FFC (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C01A4B88 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01A4F70 (IPsecReceiveSecureNbl.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AB4A8 (IpsecReportPacketDropToPktMon.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C01AB948 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B2184 (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x1C01B4BF8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B4F74 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pIsFragment @ 0x1C01B81C0 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B8360 (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01B9560 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01C3AF4 (Fl6tpTeredoShuntSendPackets.c)
 *     IdpProcessInboundPacket @ 0x1C0275700 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C02759B4 (IdpProcessOutboundPacket.c)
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
