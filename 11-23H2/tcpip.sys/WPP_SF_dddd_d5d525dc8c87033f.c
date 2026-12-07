/*
 * XREFs of WPP_SF_dddd
 * Callers:
 *     IsTrafficMatchV4
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_dddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_32b6d53443bd3f89d005668999825889_Traceguids);
}
