/*
 * XREFs of WfpTraceEnterFunction @ 0x1C00DE7BE
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C01AAC24 (IPSecResponderNegotiateSa.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01ABEB4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C02662F0 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0266728 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0266974 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNegotiateSa @ 0x1C026A064 (IPSecNegotiateSa.c)
 *     IPSecRekeyInboundSa @ 0x1C026A1A4 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026A4DC (IPSecRekeyOutboundSa.c)
 *     IPSecRekeySa @ 0x1C026A848 (IPSecRekeySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C026E13C (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C026E430 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C026E51C (IPSecNotifyStatusHndlr.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C026E5F0 (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C026E6E0 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C026E87C (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C026EC2C (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C026EF10 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C026F084 (IPsecQueryOffloadDone.c)
 * Callees:
 *     WPP_SF_s @ 0x1C017C8E4 (WPP_SF_s_ea_1C017C8E4.c)
 */

PDEVICE_OBJECT *__fastcall WfpTraceEnterFunction(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_s(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               10LL,
                               &WPP_258e9968d8133aa81ee8a6b5a5da3324_Traceguids,
                               a1);
  }
  return result;
}
