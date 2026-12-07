/*
 * XREFs of WPP_SF_IqD
 * Callers:
 *     EQoSGetQoSProfileFlowHandle
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_IqD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_95d6ef14579d3e207637a03000330abe_Traceguids);
}
