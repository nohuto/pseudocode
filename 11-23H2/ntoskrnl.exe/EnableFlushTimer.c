/*
 * XREFs of EnableFlushTimer
 * Callers:
 *     ?TlgAggregateInternalFlushTimerCallbackKernelMode@@YAXPEAU_EX_TIMER@@PEAX@Z
 *     ?TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z
 *     InsertEventEntryInLookUpTable
 * Callees:
 *     __security_check_cookie
 *     ExSetTimer
 */

BOOLEAN __fastcall EnableFlushTimer(_EX_TIMER *a1, unsigned int a2)
{
  BOOLEAN result; // al
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.NoWakeTolerance = -1LL;
    return ExSetTimer(a1, -10000LL * a2, 0LL, &Parameters);
  }
  return result;
}
