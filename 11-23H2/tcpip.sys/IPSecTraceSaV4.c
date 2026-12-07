/*
 * XREFs of IPSecTraceSaV4
 * Callers:
 *     IPSecAddOutboundSaHndlr
 *     IPSecCanOffloadV1
 *     IPSecCanOffloadV2
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecDeleteSaOffload
 *     IPSecDeleteSaPair
 *     IPSecExpireInboundSa
 *     IPSecPlumbHw
 *     IPSecPlumbSa
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecUpdateSaPair
 * Callees:
 *     WPP_SF__IPV4__IPV4_Didd
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceSaV4(__int64 a1, unsigned __int32 a2)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  unsigned __int32 v3; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int32 v4; // [rsp+68h] [rbp+10h]

  v4 = a2;
  v3 = _byteswap_ulong(*(_DWORD *)(a1 + 1068));
  v4 = _byteswap_ulong(*(_DWORD *)(a1 + 1072));
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF__IPV4__IPV4_Didd(
                                         WPP_GLOBAL_Control->Logger,
                                         *(unsigned __int16 *)(a1 + 1076),
                                         a1,
                                         (__int64)&v3);
  }
  return result;
}
