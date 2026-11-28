/*
 * XREFs of WPP_SF_qdddd @ 0x1C01A71A0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1C01A6AA0 (IPsecCacheTLShimEpoch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qdddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
}
