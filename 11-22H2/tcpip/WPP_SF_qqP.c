/*
 * XREFs of WPP_SF_qqP @ 0x1C01CFF9C
 * Callers:
 *     FseWskOpSendCommon @ 0x1C01CFBE8 (FseWskOpSendCommon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqP(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids);
}
