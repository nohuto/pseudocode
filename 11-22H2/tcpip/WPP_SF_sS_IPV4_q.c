/*
 * XREFs of WPP_SF_sS_IPV4_q @ 0x1C0169F98
 * Callers:
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C0054D68 (WfpAleLogEndpointNrtRecordInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sS_IPV4_q(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax

  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5318584f7dab38a761c4ceb9c2b6dfa7_Traceguids);
}
