/*
 * XREFs of WPP_SF_IqD @ 0x1C017B258
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B78B4 (EQoSGetQoSProfileFlowHandle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IqD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_95d6ef14579d3e207637a03000330abe_Traceguids);
}
