/*
 * XREFs of WfpErrorToNtStatus @ 0x1C00DF4C6
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0252CB0 (IPSecDispatchDevCtl.c)
 *     IPSecUnPendPacket @ 0x1C025AA30 (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C025AFFC (IPsecHandleSALookupFailure.c)
 *     IpSecGetSessionInformation @ 0x1C025BAE8 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0260060 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C026042C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02608FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0261568 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0261994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C02627F0 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C02655D4 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0265758 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0265A04 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0265C6C (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C02661A0 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C02663A4 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0266470 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0266738 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C02668E0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0266A6C (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C0266BEC (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C0266C78 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0268644 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C026D7B0 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C026E090 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C0273260 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C02734C8 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C0274A30 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0274B20 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C0275648 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C0275824 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
