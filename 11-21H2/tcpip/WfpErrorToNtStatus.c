/*
 * XREFs of WfpErrorToNtStatus @ 0x1C016EC0C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0247B50 (IPSecDispatchDevCtl.c)
 *     IPSecUnPendPacket @ 0x1C024F3BC (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C024F970 (IPsecHandleSALookupFailure.c)
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0254B30 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0254EFC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02553CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0256040 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0257288 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C0259F9C (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C025A120 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C025A3CC (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C025A630 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C025AB60 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C025AD64 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C025AE2C (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C025B0E8 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C025B290 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C025B420 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C025B5A0 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C025B62C (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C025D378 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C0262600 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C0262EF0 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C0268260 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C02684C8 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C0269A10 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0269B00 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C026A5F8 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C026A7D4 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
