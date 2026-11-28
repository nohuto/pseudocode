/*
 * XREFs of WPP_SF_DDDDi @ 0x1C01D19E4
 * Callers:
 *     FseProcessPortReserveRequest @ 0x1C01D08A4 (FseProcessPortReserveRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids);
}
