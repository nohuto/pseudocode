/*
 * XREFs of WPP_SF_DD_IPV6_d @ 0x1C018CF18
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x1C00983B0 (IppNotifyAddressChangeAtPassive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DD_IPV6_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8a209f20a6f131231a0b29feb1d8be5d_Traceguids);
}
