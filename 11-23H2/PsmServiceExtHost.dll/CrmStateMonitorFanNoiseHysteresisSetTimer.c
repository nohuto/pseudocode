/*
 * XREFs of CrmStateMonitorFanNoiseHysteresisSetTimer
 * Callers:
 *     CrmStateMonitorFanNoiseHysteresisCallback
 *     CrmStateMonitorFanNoiseHysteresisTimerCallback
 * Callees:
 *     <none>
 */

void __fastcall CrmStateMonitorFanNoiseHysteresisSetTimer(__int64 a1, int a2)
{
  _QWORD *v2; // r9
  LARGE_INTEGER v3; // r8
  _TP_TIMER *v4; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 152);
  if ( !a2 )
  {
    *v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 300000000LL;
  }
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= *v2 )
  {
    v3.QuadPart = -1LL;
  }
  else
  {
    v3.QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *v2;
  }
  v4 = *(_TP_TIMER **)(a1 + 112);
  DueTime = v3;
  TpSetTimer(v4, &DueTime, 0, 0x3E8u);
}
