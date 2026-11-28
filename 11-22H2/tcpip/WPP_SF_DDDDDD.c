/*
 * XREFs of WPP_SF_DDDDDD @ 0x1C0151130
 * Callers:
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1C01507E0 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ffea34336e7a324cdc0a3a59af0c4004_Traceguids);
}
