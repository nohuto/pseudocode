/*
 * XREFs of WPP_SF__IPV4__IPV4_ @ 0x1C0157AEC
 * Callers:
 *     AlepCreateRedirectRecord @ 0x1C0156CEC (AlepCreateRedirectRecord.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4__IPV4_(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c8fe8a7f37e937975b58bb8deae6dbb2_Traceguids,
           11LL,
           a4,
           4LL,
           a5,
           4LL,
           0LL);
}
