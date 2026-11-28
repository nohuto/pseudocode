/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C0017D10
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     Icmpv4pHandleError @ 0x1C00176AC (Icmpv4pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     IppPacketizeDatagrams @ 0x1C003EB40 (IppPacketizeDatagrams.c)
 *     IppSendError @ 0x1C0040590 (IppSendError.c)
 *     IppCreateClonePacketForRaw @ 0x1C0046BBC (IppCreateClonePacketForRaw.c)
 *     IppLbIndicatePackets @ 0x1C0046FD4 (IppLbIndicatePackets.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0047C20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 *     UdpReceiveControlMessages @ 0x1C005DDA8 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C005E1DC (InetInspectReceiveControlMessage.c)
 *     UdpLogPacketDiscard @ 0x1C005E9E8 (UdpLogPacketDiscard.c)
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1C0061090 (UdpCreateMessageIndications.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007A070 (Ipv4pValidateNetBuffer.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C007B760 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C00883BC (Ipv6pHandleNeighborAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C00A2308 (IppCreateStrongClonePacket.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00AB560 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C00ABA40 (IgmppCreateMulticastDiscoveryReport.c)
 *     Icmpv6pHandleError @ 0x1C00B63D8 (Icmpv6pHandleError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B7EF0 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B8A84 (Ipv6SetEchoRequestCreate.c)
 *     TcpLogPacketDiscard @ 0x1C00C09D4 (TcpLogPacketDiscard.c)
 *     IppInspectInjectTlSend @ 0x1C00DF430 (IppInspectInjectTlSend.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C00E06A6 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C015175C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C01518A0 (TcpDiscardReceive.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0159DCC (RawReceiveFilterUnderprivilegedDatagram.c)
 *     RawSegmentUro @ 0x1C0159EF4 (RawSegmentUro.c)
 *     ProcessIcmpErrorClassify @ 0x1C015A9C4 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C015EAC0 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C0160A04 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C017ECBC (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0187538 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C0187F78 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C01881DC (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C0188330 (IppInspectBuildHeaders.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0188980 (IppInspectSkipNetworkLayerHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C018F330 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0196FAC (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C01971F0 (IppIpsPrepareNblForL2Forward.c)
 *     IppAddEspHeader @ 0x1C019D8F0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C019DF5C (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C019E810 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C019EA5C (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A20A8 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C01A31DC (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C01A3D08 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01A40F0 (IPsecReceiveSecureNbl.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AA5F8 (IpsecReportPacketDropToPktMon.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C01AAA98 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B12E4 (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x1C01B3D48 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B40C4 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pIsFragment @ 0x1C01B7310 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B74B0 (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01B86B0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01C2C44 (Fl6tpTeredoShuntSendPackets.c)
 *     IdpProcessInboundPacket @ 0x1C0274700 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C02749B4 (IdpProcessOutboundPacket.c)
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
