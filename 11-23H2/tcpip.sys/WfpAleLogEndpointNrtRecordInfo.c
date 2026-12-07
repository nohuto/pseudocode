/*
 * XREFs of WfpAleLogEndpointNrtRecordInfo
 * Callers:
 *     WfpAlepAuthorizeConnect
 * Callees:
 *     WPP_SF_sqS_IPV4_q
 *     WPP_SF_sqS_IPV6_q
 *     WPP_SF_sS_IPV4_q
 *     WPP_SF_sS_IPV6_q
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall WfpAleLogEndpointNrtRecordInfo(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  if ( a4 )
  {
    if ( (_WORD)a2 == 2 )
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        if ( !a3 )
        {
          a3 = L"App info not available";
        }
        return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_sqS_IPV4_q(
                                             WPP_GLOBAL_Control->Logger,
                                             a2,
                                             (__int64)a3,
                                             a4,
                                             a4,
                                             a3,
                                             a1,
                                             a5);
      }
    }
    else
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        if ( !a3 )
        {
          a3 = L"App info not available";
        }
        return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_sqS_IPV6_q(
                                             WPP_GLOBAL_Control->Logger,
                                             a2,
                                             (__int64)a3,
                                             a4,
                                             a4,
                                             a3,
                                             a1,
                                             a5);
      }
    }
  }
  else if ( (_WORD)a2 == 2 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      if ( !a3 )
      {
        a3 = L"App info not available";
      }
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_sS_IPV4_q(WPP_GLOBAL_Control->Logger, a2, (__int64)a3, 0LL, (__int64)a3);
    }
  }
  else
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      if ( !a3 )
      {
        a3 = L"App info not available";
      }
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_sS_IPV6_q(WPP_GLOBAL_Control->Logger, a2, (__int64)a3, 0LL, (__int64)a3);
    }
  }
  return result;
}
