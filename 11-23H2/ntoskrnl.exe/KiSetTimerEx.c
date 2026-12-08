/*
 * XREFs of KiSetTimerEx
 * Callers:
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcScheduleLazyWriteScan
 *     CcScheduleLazyWriteScanVolume
 *     CmFreezeRegistry
 *     CmpCmdInit
 *     CmpDelayFreeCmRm
 *     CmpLazyCommitWorker
 *     CmSetLazyFlushState
 *     DbgkpWerDeferredWriteRoutine
 *     DifKeSetTimerExWrapper
 *     DifKeSetTimerWrapper
 *     ExpRefreshTimeZoneInformation
 *     HalpCmcStartPolling
 *     HalpInitGenericErrorSourcePollingRoutine
 *     HalpTimerSchedulePeriodicQueries
 *     KdpTimeSlipWork
 *     KeSetCoalescableTimer
 *     KeSetTimer
 *     KiInvokeInterruptServiceRoutine
 *     MiInsertUnusedSegment
 *     MiProcessDeleteOnClose
 *     PfpServiceMainThreadBoost
 *     PfpStartLoggingHardFaultEvents
 *     PfSnBeginBootPhase
 *     PfSnInitializePrefetcher
 *     PfSnPowerBoost
 *     PfSnQueueEnablePrefetcherTimer
 *     PfSnStartTraceTimer
 *     PfSnTraceTimerRoutine
 *     PiDrvDbUnloadNode
 *     PopBatteryWorker
 *     PopBuildDeviceNotifyList
 *     PopCancelIgnoreBatteryStatusChange
 *     PopCoalescingSetTimer
 *     PopEnableIrpWatchdog
 *     PopSetPowerActionWatchdogState
 *     PopSetSystemAwayMode
 *     PopSetWatchdog
 *     PopUserPresentSetWorker
 *     PpmEndHighPerfRequest
 *     PpmWmiDispatch
 *     TtmiResetInactivityTimer
 *     TtmpResetEvaluationTimer
 *     VfWdCheckForSettingsChange
 *     ViPendingDelayCompletion
 *     ViShutdownScheduleWatchdog
 *     ViWdIrpTimerDpcRoutine
 * Callees:
 *     KiCancelTimer
 *     KiExitDispatcher
 *     KiInsertTimerTable
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 *     PsTimerResolutionActive
 */

__int64 __fastcall KiSetTimerEx(__int64 a1, __int64 a2, int a3, char a4, __int64 a5)
{
  __int64 v10; // rsi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r14
  unsigned __int8 v13; // al
  char *v14; // r8
  unsigned __int8 v15; // r15
  __int16 v16; // dx
  char *v17; // rcx
  _DWORD *SchedulerAssist; // r8
  __int64 v20; // r9
  int v21; // [rsp+30h] [rbp-48h]
  unsigned __int8 v22; // [rsp+A0h] [rbp+28h]

  v10 = KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ a5), KiWaitNever);
  CurrentIrql = KeGetCurrentIrql();
  v22 = CurrentIrql;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v20) = 4;
    }
    else
    {
      v20 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v20;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v13 = KiCancelTimer((PKTIMER)a1, 0);
  v14 = 0LL;
  v15 = v13;
  v16 = 1;
  if ( KiGlobalTimerResolutionRequests
    || !CurrentPrcb->NestingLevel && PsTimerResolutionActive((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    v16 = (__int16)v14;
  }
  *(_WORD *)(a1 + 58) = v16;
  *(_QWORD *)(a1 + 48) = v10;
  *(_DWORD *)(a1 + 60) = a3;
  v21 = *(_DWORD *)a1;
  BYTE1(v21) = a4;
  if ( a2 >= 0 )
  {
    BYTE1(v21) = a4 | 1;
    a2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - a2;
    if ( a2 >= 0 )
    {
      *(_DWORD *)a1 = v21;
      *(_QWORD *)(a1 + 24) = v14;
LABEL_20:
      KiTimerWaitTest(CurrentPrcb, (PKTIMER)a1, 0LL);
      goto LABEL_10;
    }
    a4 |= 1u;
  }
  v17 = v14;
  if ( (a4 & 0xFC) != 0 )
  {
    v17 = (char *)((unsigned __int8)(a4 & 0xFC) << 16);
  }
  HIBYTE(v21) |= 0x40u;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a2;
  BYTE2(v21) = (unsigned __int64)&v17[*(_QWORD *)&SharedUserData.InterruptTime.LowPart - a2] >> 18;
  *(_DWORD *)a1 = v21;
  *(_DWORD *)(a1 + 4) = (_DWORD)v14;
  if ( !KiInsertTimerTable(CurrentPrcb, (PKTIMER)a1, (PKDPC)a5, BYTE2(v21), v14) )
  {
    goto LABEL_20;
  }
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    KiTraceSetTimer((PKTIMER)a1, a5, 0);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  }
LABEL_10:
  KiExitDispatcher(CurrentPrcb, 0, (_PROCESSOR_NUMBER)1, 0, v22);
  return v15;
}
