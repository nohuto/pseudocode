/*
 * XREFs of KeAccumulateTicks
 * Callers:
 *     KiUpdateRunTime
 *     PpmIdleExecuteTransition
 * Callees:
 *     EtwTraceDpcProfilingStack
 *     EtwTraceDpcProfilingStackBegin
 *     HvlInvokeHypervisorDebugger
 *     KdCheckForDebugBreak
 *     KeBugCheckEx
 *     KiCheckForTimerExpiration
 *     KiCheckKeepAlive
 *     KiDeferDpcWatchdogViolation
 *     KiDpcWatchdogCaptureStack
 *     KiDpcWatchdogCounterReset
 *     KiGetThreadEffectiveRankNonZero
 *     KiInsertQueueDpc
 *     KiRequestSoftwareInterrupt
 *     KiResetGlobalDpcWatchdogProfiler
 */

void __fastcall KeAccumulateTicks(struct _KPRCB *a1, int a2, int a3, unsigned __int8 a4, char a5, unsigned int a6)
{
  unsigned int v10; // esi
  _KTHREAD *CurrentThread; // rdi
  int v12; // r14d
  __int64 v13; // rcx
  unsigned int InterruptRate; // eax
  unsigned int v15; // edx
  unsigned int DpcCount; // r8d
  unsigned int DpcWatchdogProfileCumulativeDpcThresholdTicks; // ecx
  unsigned int DpcWatchdogCount; // r15d
  ULONG_PTR DpcWatchdogPeriodTicks; // rbp
  int *p_DpcWatchdogSequenceNumber; // r14
  ULONG_PTR BugCheckParameter4; // r15
  __int64 v23; // r14
  unsigned int v24; // ecx
  unsigned int DpcTimeCount; // r15d
  unsigned int v26; // r15d
  unsigned int DpcWatchdogProfileSingleDpcThresholdTicks; // ecx
  ULONG_PTR DpcTimeLimitTicks; // r12
  unsigned int SingleDpcSoftTimeLimitTicks; // r13d
  unsigned int MaximumDpcQueueDepth; // eax
  __int16 v31; // cx
  unsigned int v32; // ecx
  _KSINGLE_DPC_SOFT_TIMEOUT_EVENT_INFO *SingleDpcSoftTimeoutEventInfo; // r10
  _KDPC *volatile ActiveDpc; // r8
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rdx
  __int64 v36; // rdx

  KiCheckForTimerExpiration((__int64)a1, a6);
  a1->LastTick = a3;
  v10 = a3 - a2;
  if ( !v10 )
  {
    if ( KiForceIdleDisabled || KiForceIdleState != 4 )
    {
      return;
    }
    goto LABEL_20;
  }
  CurrentThread = a1->CurrentThread;
  if ( a1->ClockOwner )
  {
    if ( !--KiClockPollCycle )
    {
      KiClockPollCycle = KiClockKeepAliveCycle;
      BugCheckParameter4 = (unsigned __int8)KiClockCheckSlot;
      v23 = KiProcessorBlock[(unsigned __int8)KiClockCheckSlot];
      v24 = (unsigned __int8)KiClockCheckSlot + 1;
      if ( v24 >= (unsigned int)KeNumberProcessors_0 )
      {
        LOBYTE(v24) = 0;
      }
      KiClockCheckSlot = v24;
      if ( KiCheckKeepAlive(v23) )
      {
        if ( !*(_DWORD *)(v23 + 32416) && KeEnableWatchdogTimeout && (KiBugCheckActive & 3) == 0 )
        {
          HvlInvokeHypervisorDebugger(1LL, BugCheckParameter4);
          KeBugCheckEx(0x101u, (unsigned __int8)KiClockKeepAliveCycle, 0LL, v23, BugCheckParameter4);
        }
        *(_DWORD *)(v23 + 32416) = 0;
      }
    }
  }
  if ( a5 )
  {
    a1->UserTime += v10;
    CurrentThread->UserTime += v10;
    ++a1->DpcWatchdogSequenceNumber;
    KiDpcWatchdogCounterReset(a1);
    goto LABEL_9;
  }
  a1->KernelTime += v10;
  v12 = 0;
  if ( a1->NestingLevel != 2 || !a1->DpcRoutineActive )
  {
    if ( a1->NestingLevel > 1u )
    {
      a1->InterruptTime += v10;
    }
    else
    {
      a1->CurrentThread->SchedulerApc.SpareLong0 += v10;
    }
    goto LABEL_7;
  }
  DpcTimeCount = a1->DpcTimeCount;
  a1->DpcTime += v10;
  v26 = DpcTimeCount + 1;
  DpcWatchdogProfileSingleDpcThresholdTicks = a1->DpcWatchdogProfileSingleDpcThresholdTicks;
  DpcTimeLimitTicks = a1->DpcTimeLimitTicks;
  SingleDpcSoftTimeLimitTicks = a1->SingleDpcSoftTimeLimitTicks;
  a1->DpcTimeCount = v26;
  if ( DpcWatchdogProfileSingleDpcThresholdTicks )
  {
    if ( v26 == DpcWatchdogProfileSingleDpcThresholdTicks )
    {
      EtwTraceDpcProfilingStackBegin(
        (__int64)a1,
        a1->DpcWatchdogSequenceNumber,
        DpcWatchdogProfileSingleDpcThresholdTicks,
        0);
LABEL_48:
      KiDpcWatchdogCaptureStack((__int64)a1);
      v12 = 1;
      EtwTraceDpcProfilingStack(a1->DpcWatchdogSequenceNumber, v26);
      goto LABEL_49;
    }
    if ( v26 >= DpcWatchdogProfileSingleDpcThresholdTicks )
    {
      goto LABEL_48;
    }
  }
LABEL_49:
  if ( SingleDpcSoftTimeLimitTicks )
  {
    if ( v26 >= SingleDpcSoftTimeLimitTicks )
    {
      SingleDpcSoftTimeoutEventInfo = a1->SingleDpcSoftTimeoutEventInfo;
      if ( SingleDpcSoftTimeoutEventInfo )
      {
        ActiveDpc = a1->DpcData[0].ActiveDpc;
        if ( ActiveDpc )
        {
          if ( SingleDpcSoftTimeoutEventInfo->TickCount )
          {
            if ( SingleDpcSoftTimeoutEventInfo->DeferredRoutine == ActiveDpc->DeferredRoutine )
            {
              SingleDpcSoftTimeoutEventInfo->TickCount = v26;
            }
          }
          else
          {
            SingleDpcSoftTimeoutEventInfo->TickCount = v26;
            SingleDpcSoftTimeoutEventInfo->DeferredRoutine = ActiveDpc->DeferredRoutine;
            KiInsertQueueDpc(
              (ULONG_PTR)SingleDpcSoftTimeoutEventInfo,
              (__int64)a1->CurrentThread,
              0x7E35C6C7F3DD7277LL
            * (KiWaitNever ^ __ROR8__(
                               (unsigned __int64)ActiveDpc->DeferredRoutine ^ _byteswap_uint64(KiWaitAlways ^ (unsigned __int64)ActiveDpc),
                               KiWaitNever)),
              0LL,
              0);
          }
        }
      }
    }
  }
  if ( (_DWORD)DpcTimeLimitTicks && v26 > (unsigned int)DpcTimeLimitTicks )
  {
    if ( KeEnableWatchdogTimeout )
    {
      __rdtsc();
      HvlInvokeHypervisorDebugger(3LL, 0LL);
      if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent || KiForceBugcheckForDpcWatchdog )
      {
        if ( KiRecoveryCallbackCount <= 0 )
        {
          KeBugCheckEx(0x133u, 0LL, v26, DpcTimeLimitTicks, (ULONG_PTR)&KeDpcWatchdogProfileGlobalTriageBlock);
        }
        KiDeferDpcWatchdogViolation();
      }
      else
      {
        __int2c();
      }
    }
    a1->DpcTimeCount = 0;
    KiResetGlobalDpcWatchdogProfiler((__int64)a1);
  }
LABEL_7:
  if ( a4 >= 2u )
  {
    ++a1->DpcWatchdogCount;
    DpcWatchdogProfileCumulativeDpcThresholdTicks = a1->DpcWatchdogProfileCumulativeDpcThresholdTicks;
    DpcWatchdogCount = a1->DpcWatchdogCount;
    DpcWatchdogPeriodTicks = (unsigned int)a1->DpcWatchdogPeriodTicks;
    if ( DpcWatchdogProfileCumulativeDpcThresholdTicks && !v12 )
    {
      p_DpcWatchdogSequenceNumber = (int *)&a1->DpcWatchdogSequenceNumber;
      if ( DpcWatchdogCount == DpcWatchdogProfileCumulativeDpcThresholdTicks )
      {
        EtwTraceDpcProfilingStackBegin((__int64)a1, *p_DpcWatchdogSequenceNumber, DpcWatchdogCount, 1);
      }
      else if ( DpcWatchdogCount < DpcWatchdogProfileCumulativeDpcThresholdTicks )
      {
        goto LABEL_27;
      }
      KiDpcWatchdogCaptureStack((__int64)a1);
      EtwTraceDpcProfilingStack(*p_DpcWatchdogSequenceNumber, DpcWatchdogCount);
    }
LABEL_27:
    if ( !(_DWORD)DpcWatchdogPeriodTicks )
    {
      goto LABEL_9;
    }
    if ( DpcWatchdogCount == (unsigned int)DpcWatchdogPeriodTicks >> 1 )
    {
      KiInsertQueueDpc((ULONG_PTR)&a1->DpcWatchdogDpc, 0LL, 0LL, 0LL, 0);
    }
    if ( DpcWatchdogCount < (unsigned int)DpcWatchdogPeriodTicks )
    {
      goto LABEL_9;
    }
    if ( KeEnableWatchdogTimeout )
    {
      __rdtsc();
      HvlInvokeHypervisorDebugger(2LL, 0LL);
      if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent || KiForceBugcheckForDpcWatchdog )
      {
        KeBugCheckEx(0x133u, 1uLL, DpcWatchdogPeriodTicks, (ULONG_PTR)&KeDpcWatchdogProfileGlobalTriageBlock, 0LL);
      }
      __int2c();
    }
  }
  KiDpcWatchdogCounterReset(a1);
  ++a1->DpcWatchdogSequenceNumber;
LABEL_9:
  if ( CurrentThread != a1->IdleThread
    && a1->NestingLevel <= 1u
    && (CurrentThread->Priority < 16
     && CurrentThread->SchedulingGroup
     && (SchedulingGroup = CurrentThread->SchedulingGroup) != 0LL
     && (v36 = (__int64)SchedulingGroup + a1->ScbOffset) != 0
     && (unsigned int)KiGetThreadEffectiveRankNonZero((__int64)CurrentThread, v36, 0, 0LL)
     || CurrentThread->Priority < 8) )
  {
    a1->AvailableTime += v10;
  }
  if ( v10 >= 8 )
  {
    a1->InterruptRate = 0;
  }
  else
  {
    v13 = v10;
    a1->InterruptRate += 15 * (a1->InterruptCount - a1->InterruptLastCount);
    InterruptRate = a1->InterruptRate;
    do
    {
      InterruptRate >>= 4;
      --v13;
    }
    while ( v13 );
    a1->InterruptRate = InterruptRate;
  }
  v15 = a1->DpcRequestRate - a1->DpcLastCount;
  a1->InterruptLastCount = a1->InterruptCount;
  DpcCount = a1->DpcData[0].DpcCount;
  a1->DpcRequestRate = (DpcCount + v15) >> v10;
  a1->DpcLastCount = DpcCount;
  if ( !a1->DpcData[0].DpcQueueDepth || (v31 = a1->DpcRequestSlot[0], (v31 & 3) != 0) )
  {
    if ( a1->AdjustDpcThreshold-- == 1 )
    {
      a1->AdjustDpcThreshold = KiAdjustDpcThreshold;
      MaximumDpcQueueDepth = a1->MaximumDpcQueueDepth;
      if ( MaximumDpcQueueDepth < KiMaximumDpcQueueDepth )
      {
        a1->MaximumDpcQueueDepth = MaximumDpcQueueDepth + 1;
      }
    }
  }
  else
  {
    a1->AdjustDpcThreshold = KiAdjustDpcThreshold;
    if ( (v31 & 0xAF) == 0 )
    {
      KiRequestSoftwareInterrupt(a1, 2);
    }
    v32 = a1->MaximumDpcQueueDepth;
    if ( v32 > 1 && a1->DpcRequestRate < KiIdealDpcRate )
    {
      a1->MaximumDpcQueueDepth = v32 - 1;
    }
  }
LABEL_20:
  if ( ((_BYTE)KdDebuggerEnabled || KdEventLoggingEnabled) && KiPollSlot == a1->Number )
  {
    KdCheckForDebugBreak();
  }
}
