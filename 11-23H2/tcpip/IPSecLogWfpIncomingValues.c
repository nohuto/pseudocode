/*
 * XREFs of IPSecLogWfpIncomingValues @ 0x1C026117C
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C02605F0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C0260750 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0261710 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0261850 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0261994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C02627F0 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 * Callees:
 *     IPSecLogWfpValue @ 0x1C02611D4 (IPSecLogWfpValue.c)
 */

PDEVICE_OBJECT __fastcall IPSecLogWfpIncomingValues(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT result; // rax
  unsigned int i; // ebx

  result = WPP_GLOBAL_Control;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a2 + 4); ++i )
      result = (PDEVICE_OBJECT)IPSecLogWfpValue(a1, (unsigned __int16)i, *(_QWORD *)(a2 + 8) + 16LL * i);
  }
  return result;
}
