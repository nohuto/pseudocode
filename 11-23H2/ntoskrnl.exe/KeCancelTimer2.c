/*
 * XREFs of KeCancelTimer2
 * Callers:
 *     EtwpCoverageFlushPending
 *     EtwpDisableKernelTrace
 *     ExCancelTimer
 *     ExpPartitionDestroy
 *     ExpSetTimerObject2
 *     ExpShutdownWorkerFactory
 *     PdcPoNetworkResiliency
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopDirectedDripsStartDisengageTimer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopNetWnfLowPowerEpochCallback
 *     PopPowerRequestDebounceTimerWorker
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopThermalEventTransitionEnableDeepSleep
 *     PopThermalUpdateTelemetryClientCount
 *     PopUpdatePdcSystemIdleState
 *     SshpAlpcOpenTraceSessionUnsafe
 * Callees:
 *     KiAcquireTimer2CollectionLockIfInserted
 *     KiAcquireTimer2LockUnlessDisabled
 *     KiRemoveSystemWorkPriorityKick
 *     KiRemoveTimer2
 *     KiTraceCancelTimer2
 *     KiUpdateTimer2Flags
 *     KxReleaseSpinLock
 */

char __fastcall KeCancelTimer2(__int64 a1)
{
  int v1; // r12d
  char v3; // si
  char v4; // r14
  char v5; // r15
  __int64 v6; // rbx
  unsigned __int8 CurrentIrql; // bp
  _DWORD *SchedulerAssist; // r9
  __int64 v10; // rdx
  unsigned __int8 v11; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v13; // r8
  int v14; // eax
  bool v15; // zf

  v1 = 0;
  v3 = 0;
  v4 = 2;
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 96);
    v5 = 1;
  }
  else
  {
    v5 = 0;
    v6 = 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v10) = 4;
    }
    else
    {
      v10 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v10;
  }
  if ( !KiAcquireTimer2LockUnlessDisabled(a1) )
  {
    if ( KiAcquireTimer2CollectionLockIfInserted(a1) )
    {
      KiRemoveTimer2(a1);
      KxReleaseSpinLock((volatile signed __int64 *)&KiTimer2CollectionLock);
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 1) & 0xA) == 0 )
      {
LABEL_7:
        KiUpdateTimer2Flags((volatile signed __int32 *)a1, v1, v4);
        goto LABEL_8;
      }
      v1 = 4;
    }
    v3 = 1;
    v4 = 0;
    goto LABEL_7;
  }
LABEL_8:
  if ( (_DWORD)KiIrqlFlags )
  {
    v11 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu && CurrentIrql <= 0xFu && v11 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v13 = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v15 = (v14 & v13[5]) == 0;
      v13[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( v5 && v3 )
  {
    KiTraceCancelTimer2(a1, KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(KiWaitNever ^ v6, KiWaitNever)));
  }
  return v3;
}
