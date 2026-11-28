/*
 * XREFs of WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleReauthorizeConnection @ 0x1C000E74C (WfpAleReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0014F50 (WfpAlepReauthorizeInboundConnection.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C0055424 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0063324 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C00929FC (WfpAlepAuthorizeOrClassifyRaw.c)
 *     RawSetSockOptEndpoint @ 0x1C00A1EC4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A231C (TcpSetSockOptListener.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00A7214 (WfpAlepAuthorizePromiscuousMode.c)
 *     AleInspectTcpDatagram @ 0x1C00AD218 (AleInspectTcpDatagram.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00B294C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00B3FE8 (WfpInspectReceiveControlShimV4.c)
 *     TlShimSetInTransportMetadata @ 0x1C00CE5DE (TlShimSetInTransportMetadata.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C014CBA4 (WfpInspectReceiveControlShimV6.c)
 *     TlShimSetOutTransportMetadata @ 0x1C014DDB0 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C014DEF8 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetAcceptRedirectLayerMetadata @ 0x1C0157810 (AlepSetAcceptRedirectLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C01578B8 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C0157944 (AlepSetConnectRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C00ADC4C (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryOrInsertEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 536);
}
