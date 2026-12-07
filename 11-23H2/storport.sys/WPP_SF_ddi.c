/*
 * XREFs of WPP_SF_ddi
 * Callers:
 *     ParseSecretProtection
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_ddi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_f4474686c3923574d740efc113fafe26_Traceguids);
}
