/*
 * XREFs of GetNextFreeToken
 * Callers:
 *     ParseToken
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall GetNextFreeToken(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rbx

  v1 = *(unsigned int *)(a1 + 36);
  v2 = 0LL;
  if ( (unsigned int)v1 >= 0x100 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x26u, (__int64)&WPP_d27db7d0d3983550ea60457830c64ea4_Traceguids);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 36) = v1 + 1;
    return a1 + 8 * (v1 + 2 * v1 + 5);
  }
  return v2;
}
