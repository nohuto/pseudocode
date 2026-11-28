/*
 * XREFs of WPP_SF_dd_IPV6_ @ 0x1C0199C64
 * Callers:
 *     IPSecLogWfpValue @ 0x1C0255CA8 (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ce0a94cadcc83a2289c5888d49a7d9f6_Traceguids);
}
