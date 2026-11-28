/*
 * XREFs of WPP_SF_dS @ 0x1C0198F70
 * Callers:
 *     IppInjectIpsPackets @ 0x1C01965BC (IppInjectIpsPackets.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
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
           &WPP_464668ba7d653b9ed0123a206489d07d_Traceguids);
}
