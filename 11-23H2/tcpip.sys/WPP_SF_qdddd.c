/*
 * XREFs of WPP_SF_qdddd
 * Callers:
 *     IPsecCacheTLShimEpoch
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_qdddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
}
