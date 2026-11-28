/*
 * XREFs of WPP_SF_Idddddd @ 0x1C01ACC18
 * Callers:
 *     IPSecDumpSaSchedulerInfo @ 0x1C01AC320 (IPSecDumpSaSchedulerInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Idddddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
}
