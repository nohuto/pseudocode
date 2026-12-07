/*
 * XREFs of KePrepareClockTimerForIdle
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTraceKernelEvent
 *     KeIsForceIdleEngaged
 *     KiCancelClockTimer
 *     KiClockTimerOneShotReady
 *     KiEventClockStateChange
 *     KiGetNextTimerExpirationDueTime
 *     KiLogClockIncrementUpdate
 *     KiSetPendingTick
 *     PoAllProcessorsDeepIdle
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KePrepareClockTimerForIdle(
        char a1,
        unsigned __int8 a2,
        unsigned __int64 a3,
        char a4,
        __int64 a5,
        _QWORD *a6)
{
  int v6; // edi
  unsigned __int64 v8; // r14
  struct _KPRCB *CurrentPrcb; // r13
  __int32 v11; // esi
  unsigned __int64 v12; // rbx
  ULONGLONG InterruptTimePrecise; // r15
  unsigned __int64 v14; // rbx
  bool v15; // zf
  bool v16; // cf
  bool v17; // r9
  __int64 *v18; // rdx
  __int64 v19; // r8
  volatile signed __int32 *v20; // rcx
  __int64 v22; // [rsp+48h] [rbp-91h] BYREF
  int v23; // [rsp+50h] [rbp-89h] BYREF
  int v24; // [rsp+54h] [rbp-85h] BYREF
  int v25; // [rsp+58h] [rbp-81h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-71h] BYREF
  int v28; // [rsp+70h] [rbp-69h] BYREF
  __int64 v29; // [rsp+78h] [rbp-61h]
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-59h] BYREF
  _QWORD *v31; // [rsp+88h] [rbp-51h]
  int *v32; // [rsp+90h] [rbp-49h] BYREF
  int v33; // [rsp+98h] [rbp-41h]
  int v34; // [rsp+9Ch] [rbp-3Dh]
  struct _EVENT_DATA_DESCRIPTOR v35; // [rsp+A0h] [rbp-39h] BYREF
  int *v36; // [rsp+C0h] [rbp-19h]
  int v37; // [rsp+C8h] [rbp-11h]
  int v38; // [rsp+CCh] [rbp-Dh]
  int *v39; // [rsp+D0h] [rbp-9h]
  int v40; // [rsp+D8h] [rbp-1h]
  int v41; // [rsp+DCh] [rbp+3h]

  v22 = 0LL;
  v6 = 0;
  v27 = 0LL;
  v8 = a3;
  CurrentPrcb = KeGetCurrentPrcb();
  v11 = 4;
  v29 = a5;
  v31 = a6;
  if ( !KiDynamicTickInitialized || (_BYTE)KiDynamicTickDisableReason )
  {
    goto LABEL_5;
  }
  if ( a3 <= (unsigned int)KiLastRequestedTimeIncrement )
  {
LABEL_4:
    v6 = 2;
    goto LABEL_5;
  }
  if ( a3 > KiMaxDynamicTickDuration )
  {
    ++dword_140C41C0C;
    v8 = KiMaxDynamicTickDuration;
  }
  v11 = _InterlockedExchange(&KiClockState, 3);
  if ( !PoAllProcessorsDeepIdle() )
  {
    v6 = 1;
    goto LABEL_5;
  }
  if ( !a1 && KeIsForceIdleEngaged() )
  {
    v6 = 6;
    goto LABEL_5;
  }
  KiGetNextTimerExpirationDueTime(
    (__int64)CurrentPrcb,
    1,
    *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
    a1,
    a2,
    &v27,
    &v28,
    v29);
  v12 = v27;
  if ( a4 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  else
  {
    if ( v27 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart
              + (unsigned __int64)(unsigned int)KiLastRequestedTimeIncrement )
    {
      goto LABEL_4;
    }
    if ( !a1 && !KiClockTimerOneShotReady(*(__int64 *)&SharedUserData.InterruptTime.LowPart) )
    {
      v6 = 3;
      goto LABEL_5;
    }
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    if ( v12 <= InterruptTimePrecise + (unsigned int)KiLastRequestedTimeIncrement )
    {
      goto LABEL_47;
    }
  }
  if ( v12 <= InterruptTimePrecise + (unsigned int)KiMinDynamicTickDuration )
  {
LABEL_47:
    v6 = 4;
    goto LABEL_5;
  }
  v14 = v12 - InterruptTimePrecise;
  if ( v14 > v8 )
  {
    v14 = v8;
  }
  v26 = v14;
  if ( a4 )
  {
    if ( !a1 )
    {
      v14 = v26;
      if ( v26 > (unsigned int)KiClockLatencyMaxDynamicTickDuration )
      {
        v14 = (unsigned int)KiClockLatencyMaxDynamicTickDuration;
        v26 = (unsigned int)KiClockLatencyMaxDynamicTickDuration;
      }
    }
  }
  ((void (__fastcall *)(__int64, unsigned __int64, __int64 *))off_140C01CA0[0])(1LL, v14, &v22);
  KiLogClockIncrementUpdate((__int64)CurrentPrcb, InterruptTimePrecise, v14, v22, 1);
  KiSetPendingTick(1);
  KiClockTimerOneShotStartTime = InterruptTimePrecise;
  KiEventClockStateChange(1, v11, &v22, (__int64 *)&v26);
  if ( (unsigned int)dword_140C02F98 > 5 )
  {
    v38 = 0;
    v41 = 0;
    v36 = &v23;
    v24 = v22;
    v37 = 4;
    v39 = &v24;
    v40 = 4;
    v23 = v14;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C02F98, (unsigned __int8 *)word_14002D6DA, 0LL, 0LL, 4u, &v35);
  }
  if ( a4 )
  {
    KiClockLatencyMeasurementEnabled = 1;
  }
  if ( KeIsForceIdleEngaged() )
  {
    KiForceIdleReset = 1;
  }
  v15 = KiClockTimerPerCpuTickScheduling == 0;
  CurrentPrcb->ClockOwner = 0;
  if ( !v15 )
  {
    KiCancelClockTimer((__int64)CurrentPrcb, 0, 0);
    KiCancelClockTimer((__int64)CurrentPrcb, 1, 0);
    KiCancelClockTimer((__int64)CurrentPrcb, 2, 0);
  }
  ++qword_140C41C10;
  v11 = 1;
  v16 = v14 < qword_140C41C48;
  CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotArmed;
  if ( v16 )
  {
    qword_140C41C48 = v14;
  }
  if ( v14 > qword_140C41C40 )
  {
    qword_140C41C40 = v14;
  }
  if ( a1 )
  {
    KiConsiderTimerRebasing = 1;
  }
  v17 = KiHrTimerActiveCount > 0;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    v18 = KiProcessorBlock;
    v19 = (unsigned int)KeNumberProcessors_0;
    do
    {
      v20 = *(volatile signed __int32 **)(*v18 + 35000);
      if ( v20 )
      {
        if ( v17 )
        {
          _InterlockedOr(v20, 0x80000u);
        }
        else
        {
          _InterlockedAnd(v20, 0xFFF7FFFF);
        }
      }
      ++v18;
      --v19;
    }
    while ( v19 );
  }
  KiClockTimerNextTickTime = InterruptTimePrecise + v22;
  CurrentPrcb->ClockTimerState.NextTickDueTime = InterruptTimePrecise + v22;
LABEL_5:
  if ( v31 )
  {
    *v31 = KiClockTimerNextTickTime;
  }
  if ( v11 != 4 )
  {
    _InterlockedExchange(&KiClockState, v11);
  }
  if ( v6 )
  {
    v25 = v6;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x100000) != 0 )
    {
      v34 = 0;
      v32 = &v25;
      v33 = 1;
      EtwTraceKernelEvent((__int64)&v32, 1u, 0x40100000u, 3929, 1538);
    }
  }
}
