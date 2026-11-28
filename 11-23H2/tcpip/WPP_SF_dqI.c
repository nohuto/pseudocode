/*
 * XREFs of WPP_SF_dqI @ 0x1C01A70E0
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1C01A62DC (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dqI(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
}
