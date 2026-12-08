/*
 * XREFs of KiSetClockTimer
 * Callers:
 *     KePrepareNonClockOwnerForIdle
 *     KeResumeClockTimerFromIdle
 *     KeUpdatePendingQosRequest
 *     KiResumeClockTimer
 *     KiSetClockIntervalOneShot
 *     KiSetClockTimerKTimerDeadlines
 *     KiTransitionSchedulingGroupGeneration
 *     KiUpdateRunTime
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiSetClockTimer(struct _KPRCB *a1, __int64 a2, int a3, int a4, char a5, char a6)
{
  __int64 v7; // rsi
  ULONGLONG InterruptTimePrecise; // rax
  unsigned __int64 v11; // r14
  char v12; // bl
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+31h] [rbp-CFh] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  char v22[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  unsigned __int64 *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  int *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  int *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  char *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  char *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]

  v16 = a4;
  v7 = a4;
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v11 = InterruptTimePrecise - a2;
  if ( a2 > 0 )
  {
    v11 = a2;
  }
  if ( (unsigned int)dword_140C02F98 > 5 )
  {
    PerformanceCounter.QuadPart = InterruptTimePrecise;
    v23 = &v19;
    v19 = a2;
    v24 = 8LL;
    v20 = v11 - InterruptTimePrecise;
    v26 = 8LL;
    v25 = &v20;
    v21 = v11;
    v27 = &v21;
    p_PerformanceCounter = &PerformanceCounter;
    v31 = &v17;
    v33 = &v16;
    v35 = &v14;
    v37 = &v15;
    v28 = 8LL;
    v30 = 8LL;
    v17 = a3;
    v32 = 4LL;
    v34 = 4LL;
    v14 = a5;
    v36 = 1LL;
    v15 = a6;
    v38 = 1LL;
    LOBYTE(InterruptTimePrecise) = tlgWriteTransfer_EtwWriteTransfer(
                                     (__int64)&dword_140C02F98,
                                     (unsigned __int8 *)&byte_14002D77F,
                                     0LL,
                                     0LL,
                                     0xAu,
                                     (PEVENT_DATA_DESCRIPTOR)v22);
  }
  a1->ClockTimerState.ClockTimerEntries[v7].DueTime = v11;
  v12 = (a1->ClockTimerState.ClockTimerEntries[v7].TypeFlags ^ (2 * a5)) & 2;
  a1->ClockTimerState.ClockTimerEntries[v7].TolerableDelay = a3;
  a1->ClockTimerState.ClockTimerEntries[v7].TypeFlags = a1->ClockTimerState.ClockTimerEntries[v7].TypeFlags ^ v12 | 1;
  if ( a6 )
  {
    LOBYTE(InterruptTimePrecise) = KiShouldRearmClockTimer(a1, 1);
    if ( (_BYTE)InterruptTimePrecise )
    {
      a1->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      LOBYTE(InterruptTimePrecise) = KiSetNextClockTickDueTime(1);
    }
  }
  return InterruptTimePrecise;
}
