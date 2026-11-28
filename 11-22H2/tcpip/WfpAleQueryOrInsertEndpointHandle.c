/*
 * XREFs of WfpAleQueryOrInsertEndpointHandle @ 0x1C004DCC4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     WfpAleReauthorizeConnection @ 0x1C00235D0 (WfpAleReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023F90 (WfpAlepReauthorizeInboundConnection.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00551FC (WfpAlepReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C0059B40 (AleInspectTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C005E538 (WfpInspectReceiveControlShimV4.c)
 *     TcpSetSockOptEndpoint @ 0x1C00662C8 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C006F70C (UdpSetSockOptEndpoint.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0085478 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008A2C0 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     RawSetSockOptEndpoint @ 0x1C0099EB4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C009A2D0 (TcpSetSockOptListener.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C009EC14 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AEFC8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimSetOutTransportMetadata @ 0x1C00AFDA0 (TlShimSetOutTransportMetadata.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B5588 (WfpInspectReceiveControlShimV6.c)
 *     TlShimSetInTransportMetadata @ 0x1C00BD4D4 (TlShimSetInTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C00DD4D8 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C00DDED2 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C00DDF5E (AlepSetConnectRedirectLayerMetadata.c)
 *     AlepSetAcceptRedirectLayerMetadata @ 0x1C0166480 (AlepSetAcceptRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C0050F14 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryOrInsertEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 536);
}
