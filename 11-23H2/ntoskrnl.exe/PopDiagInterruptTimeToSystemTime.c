/*
 * XREFs of PopDiagInterruptTimeToSystemTime
 * Callers:
 *     PopDiagTraceDirtyTransition
 *     PopDiagTraceRtcWakeInfo
 *     PopTraceSystemIdleS0LowPowerDozeTimerArmed
 * Callees:
 *     <none>
 */

__int64 __fastcall PopDiagInterruptTimeToSystemTime(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v3 = -a1;
  if ( a1 >= 0 )
  {
    v3 = a1 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *a2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart + v3;
  return result;
}
