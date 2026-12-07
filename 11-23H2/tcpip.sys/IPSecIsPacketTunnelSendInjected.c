/*
 * XREFs of IPSecIsPacketTunnelSendInjected
 * Callers:
 *     IPSecDoesSendPacketNeedTunnelClassification
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 * Callees:
 *     IPSecPacketIsContextSendPass2
 */

char __fastcall IPSecIsPacketTunnelSendInjected(__int64 a1)
{
  return IPSecPacketIsContextSendPass2(a1);
}
