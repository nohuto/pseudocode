/*
 * XREFs of IpIpsProviderDropPackets
 * Callers:
 *     <none>
 * Callees:
 *     IppIpsProviderDropPackets
 *     WPP_SF_S
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IpIpsProviderDropPackets(__int64 a1, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  IppIpsProviderDropPackets(a1, a2, a3, 926, -536854195);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_S(
                                         WPP_GLOBAL_Control->Logger,
                                         0x2Fu,
                                         (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
                                         (const wchar_t *)(a1 + 28));
  }
  return result;
}
