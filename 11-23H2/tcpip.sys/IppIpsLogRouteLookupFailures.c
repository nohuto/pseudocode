/*
 * XREFs of IppIpsLogRouteLookupFailures
 * Callers:
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderSendIcmpError
 * Callees:
 *     WPP_SF_sS_IPV4_DDDd
 *     WPP_SF_sS_IPV6_DDDd
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IppIpsLogRouteLookupFailures(
        __int64 a1,
        const char *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  int v12; // [rsp+40h] [rbp-18h]
  int v13; // [rsp+40h] [rbp-18h]

  if ( *(int **)(a3 + 40) == &Ipv4Global )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      v12 = *(_DWORD *)a3;
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_sS_IPV4_DDDd(
                                           WPP_GLOBAL_Control->Logger,
                                           a1 + 28,
                                           a3,
                                           a2,
                                           (const wchar_t *)(a1 + 28),
                                           a4,
                                           a5,
                                           a6,
                                           v12,
                                           a7);
    }
  }
  else
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      v13 = *(_DWORD *)a3;
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_sS_IPV6_DDDd(
                                           WPP_GLOBAL_Control->Logger,
                                           a1 + 28,
                                           a3,
                                           a2,
                                           (const wchar_t *)(a1 + 28),
                                           a4,
                                           a5,
                                           a6,
                                           v13,
                                           a7);
    }
  }
  return result;
}
