/*
 * XREFs of WPP_SF__IPV6__IPV6_ @ 0x1C0167344
 * Callers:
 *     AlepCreateRedirectRecord @ 0x1C0166584 (AlepCreateRedirectRecord.c)
 *     IPSecTraceFilterV6 @ 0x1C026C970 (IPSecTraceFilterV6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV6__IPV6_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           16LL,
           a5,
           16LL,
           0LL);
}
