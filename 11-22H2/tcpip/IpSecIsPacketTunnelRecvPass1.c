/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C00E0A96
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C025E874 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C025E8F4 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C025F8A0 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C01A1E58 (IPSecPacketIsContextRcvPass1.c)
 */

__int64 __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
