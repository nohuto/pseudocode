/*
 * XREFs of WfpErrorToNtStatus @ 0x1C00DE786
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0251CB0 (IPSecDispatchDevCtl.c)
 *     IPSecUnPendPacket @ 0x1C0259A30 (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C0259FFC (IPsecHandleSALookupFailure.c)
 *     IpSecGetSessionInformation @ 0x1C025AAE8 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C025F060 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C025F42C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C025F8FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0260568 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0260994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C02617F0 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C02645A4 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0264728 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C02649D4 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0264C3C (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0265170 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0265374 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0265440 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0265708 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C02658B0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0265A3C (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C0265BBC (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C0265C48 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02675F4 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C026C760 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C026D040 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C0272260 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C02724C8 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C0273A30 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0273B20 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C0274648 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C0274824 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
