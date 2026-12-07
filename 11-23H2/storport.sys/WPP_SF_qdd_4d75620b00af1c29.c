/*
 * XREFs of WPP_SF_qdd
 * Callers:
 *     RaidpAdapterTimerDpcRoutine
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_qdd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
}
