/*
 * XREFs of WPP_SF_did @ 0x1C01C95D4
 * Callers:
 *     HandleMessageSendFailure @ 0x1C01C88D8 (HandleMessageSendFailure.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_did(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids);
}
