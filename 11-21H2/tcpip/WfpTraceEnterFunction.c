/*
 * XREFs of WfpTraceEnterFunction @ 0x1C016F144
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C019D5D0 (IPSecResponderNegotiateSa.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C019DA84 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C025BCC0 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C025C0E0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C025C32C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNegotiateSa @ 0x1C025FEA0 (IPSecNegotiateSa.c)
 *     IPSecRekeyInboundSa @ 0x1C025FFDC (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026030C (IPSecRekeyOutboundSa.c)
 *     IPSecRekeySa @ 0x1C0260678 (IPSecRekeySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0263FB8 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C0264274 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C0264360 (IPSecNotifyStatusHndlr.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C026442C (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0264518 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02646AC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0264A44 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0264D14 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C0264E74 (IPsecQueryOffloadDone.c)
 * Callees:
 *     WPP_SF_s @ 0x1C016F0E0 (WPP_SF_s_ea_1C016F0E0.c)
 */

PDEVICE_OBJECT *__fastcall WfpTraceEnterFunction(const char *a1)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_s(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xAu,
                               (__int64)&WPP_258e9968d8133aa81ee8a6b5a5da3324_Traceguids,
                               a1);
  }
  return result;
}
