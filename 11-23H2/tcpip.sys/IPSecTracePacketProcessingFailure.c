/*
 * XREFs of IPSecTracePacketProcessingFailure
 * Callers:
 *     IpSecAhCompleteInbound
 *     IpSecAhInitOutbound
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspDecryptInbound
 *     IpSecEspInitOutbound
 *     IpSecEspProcessOutbound
 * Callees:
 *     WPP_SF_sqDD
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTracePacketProcessingFailure(
        const char *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    v6 = *(_DWORD *)(a4 + 4);
    v5 = *(_DWORD *)(a3 + 216);
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_sqDD(WPP_GLOBAL_Control->Logger, a2, a3, a1, a2, v5, v6);
  }
  return result;
}
