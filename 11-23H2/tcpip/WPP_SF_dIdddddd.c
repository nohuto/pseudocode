/*
 * XREFs of WPP_SF_dIdddddd @ 0x1C01ACCB8
 * Callers:
 *     IPSecDumpSchedulerInfo @ 0x1C01AC3A8 (IPSecDumpSchedulerInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dIdddddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
}
