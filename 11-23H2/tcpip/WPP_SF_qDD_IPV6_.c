/*
 * XREFs of WPP_SF_qDD_IPV6_ @ 0x1C01C9734
 * Callers:
 *     NetioAddressChangeCallBack @ 0x1C00984B0 (NetioAddressChangeCallBack.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDD_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3a1b2802065235dbc001c78fe9cc513b_Traceguids);
}
