/*
 * XREFs of WPP_SF_dd_IPV6_ @ 0x1C01A6F10
 * Callers:
 *     IPSecLogWfpValue @ 0x1C02601D4 (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_f9adfc131e2837cb1fc3e5aee0987a1f_Traceguids);
}
