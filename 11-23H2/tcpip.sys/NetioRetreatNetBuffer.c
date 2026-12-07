/*
 * XREFs of NetioRetreatNetBuffer
 * Callers:
 *     Fl6tpTeredoShuntSendPackets
 *     Icmpv4pHandleError
 *     Icmpv6pHandleError
 *     IdpProcessInboundPacket
 *     IdpProcessOutboundPacket
 *     IgmppCreateMulticastDiscoveryReport
 *     InetInspectReceiveControlMessage
 *     IppAddEspHeader
 *     IppAllocateAndCopyHeaderIncludeHeader
 *     IppAuthenticatePacket
 *     IppCreateClonePacketForRaw
 *     IppCreateStrongClonePacket
 *     IppDecomposeUdpPacket
 *     IppGetContiguousIpHeader
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain
 *     IppInsertExtensionHeaders
 *     IppInspectBuildHeaders
 *     IppInspectInjectTlSend
 *     IppInspectSkipNetworkLayerHeaders
 *     IppIpsPrepareNblForBatchL3Forward
 *     IppIpsPrepareNblForL2Forward
 *     IppLbIndicatePackets
 *     IppPacketizeDatagrams
 *     IppParseAndFillNetworkAndTransportHeaderInfo
 *     IppParseTransProtocolAndPorts
 *     IppReceiveAuthenticationHeader
 *     IppReceiveEspNbl
 *     IppSendError
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPsecInsertIPHeader
 *     IPsecParseFwdPktForTransportLayerData
 *     IPsecReceiveSecureNbl
 *     IpsecReportPacketDropToPktMon
 *     IPsecSkipUdpHeaderForUdpEspNbl
 *     Ipv4pFragmentPacketHelper
 *     Ipv4pReassembleDatagram
 *     Ipv4pSkipNetworkLayerHeaders
 *     Ipv4pValidateNetBuffer
 *     Ipv4SetEchoRequestCreate
 *     Ipv6pFillHeaderIncludeProtocolHeader
 *     Ipv6pFragmentPacketHelper
 *     Ipv6pHandleNeighborAdvertisement
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pIsFragment
 *     Ipv6pReassembleDatagram
 *     Ipv6SetEchoRequestCreate
 *     MldpCreateMulticastDiscoveryReport
 *     ProcessIcmpErrorClassify
 *     RawReceiveFilterUnderprivilegedDatagram
 *     RawSegmentUro
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpDiscardReceive
 *     TcpLogPacketDiscard
 *     TcpMatchReceive
 *     TcpTcbReceive
 *     UdpCreateMessageIndications
 *     UdpLogPacketDiscard
 *     UdpReceiveControlMessages
 *     UdpReceiveDatagrams
 *     WfpQueueRcvPacket
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall NetioRetreatNetBuffer(_NET_BUFFER *a1, ULONG a2, ULONG a3)
{
  ULONG CurrentMdlOffset; // eax

  CurrentMdlOffset = a1->CurrentMdlOffset;
  if ( CurrentMdlOffset < a2 )
  {
    return NdisRetreatNetBufferDataStart(a1, a2, a3, NetioAllocateMdl);
  }
  a1->DataOffset -= a2;
  a1->DataLength += a2;
  a1->CurrentMdlOffset = CurrentMdlOffset - a2;
  return 0;
}
