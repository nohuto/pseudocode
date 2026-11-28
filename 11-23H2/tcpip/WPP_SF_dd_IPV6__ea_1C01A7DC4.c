/*
 * XREFs of WPP_SF_dd_IPV6_ @ 0x1C01A7DC4
 * Callers:
 *     IPSecLogWfpValue @ 0x1C02611D4 (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids);
}
