/*
 * XREFs of WPP_SF_DDq @ 0x1C01C8790
 * Callers:
 *     NetioRegisterAddressChangeNotification @ 0x1C00C76BC (NetioRegisterAddressChangeNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3a1b2802065235dbc001c78fe9cc513b_Traceguids);
}
