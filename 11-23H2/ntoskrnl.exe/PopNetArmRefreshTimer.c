/*
 * XREFs of PopNetArmRefreshTimer
 * Callers:
 *     PopNetRefreshTimerWorkerCallback
 *     PopNetWnfLowPowerEpochCallback
 * Callees:
 *     KeSetTimer2
 *     PopTraceNetRefreshTimerArmed
 */

void __fastcall PopNetArmRefreshTimer(__int64 a1, char a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rdx

  v4 = 0LL;
  v5 = -a1;
  if ( a2 )
  {
    v5 = a1;
  }
  KeSetTimer2((__int64)&PopNetRefreshTimer, v5, 0LL, 0LL);
  if ( a2 )
  {
    if ( *(__int64 *)&SharedUserData.SystemTime.LowPart < a1 )
    {
      v4 = a1 - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  else
  {
    v4 = a1;
  }
  PopTraceNetRefreshTimerArmed(v4);
}
