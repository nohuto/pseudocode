/*
 * XREFs of WPP_SF_DDq @ 0x1C01C9640
 * Callers:
 *     NetioRegisterAddressChangeNotification @ 0x1C00C7FEC (NetioRegisterAddressChangeNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3a1b2802065235dbc001c78fe9cc513b_Traceguids);
}
