/*
 * XREFs of WfpAleQueryOrInsertEndpointHandle
 * Callers:
 *     AleInspectTcpDatagram
 *     AlepSetAcceptRedirectLayerMetadata
 *     AlepSetBindRedirectLayerMetadata
 *     AlepSetConnectRedirectLayerMetadata
 *     IppSendDatagramsCommon
 *     RawSetSockOptEndpoint
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 *     TlShimSetInTransportMetadata
 *     TlShimSetOutTransportMetadata
 *     TlShimSetStreamPacketLayerMetadata
 *     UdpSetSockOptEndpoint
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAleReauthorizeConnection
 *     WfpInspectReceiveControlShimV4
 *     WfpInspectReceiveControlShimV6
 *     WfpProcessOutTransportStackIndication
 *     WfpTlShimInspectFastLoopbackSendDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     WfpAleInsertEndpoint
 */

__int64 __fastcall WfpAleQueryOrInsertEndpointHandle(__int64 a1)
{
  if ( !a1 )
  {
    return 0LL;
  }
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 536);
}
