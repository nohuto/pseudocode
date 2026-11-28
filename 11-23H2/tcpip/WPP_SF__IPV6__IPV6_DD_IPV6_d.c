/*
 * XREFs of WPP_SF__IPV6__IPV6_DD_IPV6_d @ 0x1C018804C
 * Callers:
 *     IppRefreshForwardPathUnderLock @ 0x1C01865C8 (IppRefreshForwardPathUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV6__IPV6_DD_IPV6_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_aa3782be65bf3ef0a30fca5631ca9ce1_Traceguids);
}
