/*
 * XREFs of IPSecTraceSaV6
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
 *     WPP_SF__IPV6__IPV6_Di
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceSaV6(__int64 a1)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  int v2; // [rsp+28h] [rbp-20h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 216);
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF__IPV6__IPV6_Di(
                                         WPP_GLOBAL_Control->Logger,
                                         a1 + 1084,
                                         a1,
                                         a1 + 1068,
                                         a1 + 1084,
                                         v2,
                                         *(_QWORD *)(a1 + 208));
  }
  return result;
}
