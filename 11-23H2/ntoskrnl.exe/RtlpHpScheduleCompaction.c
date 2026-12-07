/*
 * XREFs of RtlpHpScheduleCompaction
 * Callers:
 *     RtlpHpLfhSubsegmentDecommitPages
 *     RtlpHpSegLfhVsDecommit
 *     RtlpHpSegPageRangeCoalesce
 * Callees:
 *     __security_check_cookie
 *     ExSetTimer
 */

__int64 __fastcall RtlpHpScheduleCompaction(_QWORD *a1)
{
  unsigned int v1; // ebx
  signed __int32 v2; // eax
  _EX_TIMER *v3; // rcx
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( ExpHpGCInitialized )
  {
    if ( BYTE1(*a1) == 1 )
    {
      v2 = _InterlockedCompareExchange(&ExpHpGCScheduledNonPaged, 1, 0);
      v3 = (_EX_TIMER *)ExpHpGCTimerNonPaged;
    }
    else
    {
      v2 = _InterlockedCompareExchange(&ExpHpGCScheduledPaged, 1, 0);
      v3 = ExpHpGCTimerPaged;
    }
    if ( !v2 )
    {
      Parameters.NoWakeTolerance = -1LL;
      *(_QWORD *)&Parameters.Version = 0LL;
      ExSetTimer(v3, -10000000LL, 0LL, &Parameters);
    }
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v1;
}
