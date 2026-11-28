/*
 * XREFs of WfpAleQueryOrInsertEndpointHandle @ 0x1C004E454
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     WfpAleReauthorizeConnection @ 0x1C0023610 (WfpAleReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C005598C (WfpAlepReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C005A2C0 (AleInspectTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C005ECB8 (WfpInspectReceiveControlShimV4.c)
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C006FF6C (UdpSetSockOptEndpoint.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0085E18 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008AA40 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     RawSetSockOptEndpoint @ 0x1C009A634 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C009AA50 (TcpSetSockOptListener.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C009F394 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AF8F8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimSetOutTransportMetadata @ 0x1C00B06D0 (TlShimSetOutTransportMetadata.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B5EB8 (WfpInspectReceiveControlShimV6.c)
 *     TlShimSetInTransportMetadata @ 0x1C00BDE04 (TlShimSetInTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C00DE218 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C00DEC12 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C00DEC9E (AlepSetConnectRedirectLayerMetadata.c)
 *     AlepSetAcceptRedirectLayerMetadata @ 0x1C01670F0 (AlepSetAcceptRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C00516A4 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryOrInsertEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 536);
}
