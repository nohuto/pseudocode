/*
 * XREFs of WPP_SF_qDDDDDDD @ 0x1C014EFC8
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0013208 (TcpBwUpdateEre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids);
}
