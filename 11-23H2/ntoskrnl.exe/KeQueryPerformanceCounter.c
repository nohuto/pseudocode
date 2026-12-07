/*
 * XREFs of KeQueryPerformanceCounter
 * Callers:
 *     ?SmAsyncReadQueueWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 *     ?SmReadPickStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEAPEAU?$SMKM_STORE@USM_TRAITS@@@@2@Z
 *     ?StDeviceIoIssue@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_PF_QUEUE@@@Z
 *     ?StDmDeviceIoCompletion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmInitialize@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@0@Z
 *     ?StNpLeafPageIn@?$ST_STORE@USM_TRAITS@@@@SAJPEAUNP_CTX@NP_CONTEXT@@PEAX_K@Z
 *     Amd64AllocateCounter
 *     Amd64OverflowHandler
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwQueryPerformanceCounter
 *     CarInitLogging
 *     CcAsyncCopyRead
 *     CcCompleteAsyncRead
 *     CcCopyReadEx
 *     CcCopyWriteEx
 *     CcFetchDataForRead
 *     CcFlushCachePreProcess
 *     CcFlushCachePriv
 *     CcInitializeTelemetry
 *     CcMapAndCopyInToCache
 *     CcWriteBehindAsync
 *     CmpRecordShutdownStopTime
 *     EmonAllocateCounter
 *     EmonOverflowHandler
 *     EtwGetKernelTraceTimestampSilo
 *     EtwpAddLogHeader
 *     EtwpCompressPendingBuffers
 *     EtwpFileModeCompress
 *     EtwpFixBootSystemTime
 *     EtwpGetDurationSince
 *     EtwpGetLoggerTimeStamp
 *     EtwpInitializeBootTimeStamps
 *     EtwpInitializeSiloState
 *     EtwpReserveTraceBuffer
 *     ExpAllocateUuids
 *     HalpCmciHandler
 *     HalpCmciInit
 *     HalpCmciLoadThresholdConfiguration
 *     HalpCollectProfileCorruptionStatus
 *     HalpDpReplaceControl
 *     HalpQueryVirtualRtc
 *     HalpScanForProfilingCorruption
 *     HalpSetVirtualRtc
 *     HalpTimerCaptureCloestAuxiliaryQpcPair
 *     HalpTimerCaptureCurrentAuxiliaryQpcPair
 *     HalpTimerDetermineValidTimerPairReadLatency
 *     HalpTimerDpcRoutine
 *     HalpTimerFinalizeAuxiliaryCounter
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTimerReadTimerPairWithLatencyLimit
 *     HalpTimerRestorePerformanceCounter
 *     HalpTimerSchedulePeriodicQueries
 *     HalpTscFallback
 *     HalWheaUpdateCmciPolicy
 *     InitBootProcessor
 *     IoCaptureLiveDump
 *     IopLiveDumpGetMillisecondCounter
 *     IpmiLibpKcsRequestAndReceive
 *     IpmiLibpKcsSpinRegister
 *     IpmiLibpTimeAfter
 *     KdInitSystem
 *     KdpSendWaitContinue
 *     KeClockInterruptNotify
 *     KeFreezeExecution
 *     KeInitializeClock
 *     KeInsertSchedulingGroup
 *     KeQuerySchedulingGroupHistory
 *     KeQuerySystemTimePrecise
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeRebaselineInterruptTime
 *     KeRebaselineSystemTime
 *     KeSwitchFrozenProcessor
 *     KeThawExecution
 *     KiCalibrateTimeAdjustment
 *     KiCheckStall
 *     KiComputeDispatchInterruptCost
 *     KiComputeDispatchInterruptCostDpcRoutine
 *     KiFreezeTargetExecution
 *     KiIpiGenericCallTarget
 *     KiLogClockIncrementUpdate
 *     KiProcessExpiredTimerList
 *     KiSetClockTickRate
 *     KiSetNextClockTickDueTime
 *     KiSetupTimeIncrement
 *     KiTimerExpiration
 *     KiUpdateCpuTargetByRate
 *     KiUpdateCpuTargetByWeight
 *     KiUpdateProcessConcurrencyCounts
 *     KiUpdateRunTime
 *     KiUpdateSystemTime
 *     KiUpdateTime
 *     KiUpdateTimeAssist
 *     MiAllocateContiguousMemory
 *     MiAllocatePagesForMdl
 *     MiComputeCacheAttributeSpeeds
 *     MiFlushCacheForAttributeChange
 *     MiInitializeCacheFlushing
 *     MiInitializeDriverImages
 *     MiInitNucleus
 *     MiInitSystem
 *     MiNodeZeroConductor
 *     MiReassessZeroThreads
 *     MiScheduleZeroPageThreads
 *     MiStartDpcZeroingRound
 *     MiZeroLocalPages
 *     MiZeroPageCalibrateLastDpcProcessorDone
 *     NtPowerInformation
 *     NtQueryInformationProcess
 *     NtQueryPerformanceCounter
 *     PdcPoCurrentPdcPhase
 *     Phase1Initialization
 *     Phase1InitializationDiscard
 *     PnprGetMillisecondCounter
 *     PoBroadcastSystemState
 *     PoInitiateProcessorWake
 *     PoInitSystem
 *     PopDecompressHiberBlocks
 *     PopDeepSleepResiliencyPhaseAccountingBegin
 *     PopDeepSleepResiliencyPhaseAccountingEnd
 *     PopDeepSleepResiliencyPhaseAccountingUpdate
 *     PopDiagComputeEarlyHiberStats
 *     PopExecutePowerAction
 *     PopFxUpdateDeviceIRPhaseAccounting
 *     PopGetIdleTimesCallback
 *     PopHandleNextState
 *     PopHiberCheckForDebugBreak
 *     PopInvokeSystemStateHandler
 *     PopIssueActionRequest
 *     PopResumeApps
 *     PopResumeServices
 *     PopSstDiagInitializeResumeTimer
 *     PopSstDiagQueryResumeTimestamp
 *     PopTransitionSystemPowerStateEx
 *     PopTransitionToSleep
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 *     PopWriteBsdPoInfo
 *     PopWriteImageHeader
 *     PpmIdleInstallConcurrency
 *     PpmIdleRemoveConcurrency
 *     PpmIdleSelectStates
 *     PpmIdleSnapConcurrency
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmIdleTransitionStall
 *     PpmInstallFeedbackCounters
 *     PpmPerfApplyDomainState
 *     PpmPerfApplyProcessorState
 *     PpmQueryTime
 *     PpmRegisterPerfStates
 *     PpmResetIdlePolicy
 *     PpmResetPerformanceAccumulation
 *     PpmSnapPerformanceAccumulation
 *     PpmTraceExitLatency
 *     PspNotifyThreadCreation
 *     RtlCapabilityCheck
 *     RtlGetInterruptTimePrecise
 *     RtlGetMultiTimePrecise
 *     RtlGetSystemTimePrecise
 *     RtlpCapChkTelemetryRunOnce
 *     StEtaIoStart
 *     StEtaStart
 *     StLcBucketsCopy
 *     StLcInitialize
 *     VfFillAllocatedMemory
 *     ViInitSystemPhase0
 *     WmiGetClock
 *     XmRdtscOp
 * Callees:
 *     _guard_dispatch_icall
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 */

LARGE_INTEGER __stdcall KeQueryPerformanceCounter(PLARGE_INTEGER PerformanceFrequency)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r15
  signed __int64 v7; // rdx
  LARGE_INTEGER result; // rax
  __int64 v9; // rcx
  __int64 InternalData; // rax
  __int64 v11; // rax
  __int64 v12; // r15
  signed __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rax
  unsigned __int64 v16; // r11
  signed __int64 v17; // rax
  int v18; // r10d
  unsigned __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rax
  unsigned __int64 v25; // r11
  signed __int64 v26; // rax
  int v27; // r10d
  unsigned __int64 v28; // rcx
  __int64 v29; // r8
  unsigned __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  LONGLONG v33; // r8
  signed __int32 v34[14]; // [rsp+0h] [rbp-38h] BYREF

  v2 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v3 = 10000000LL;
    if ( HalpTimerReferencePage )
    {
      if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
      {
        v9 = *(_QWORD *)(HalpPerformanceCounter + 72)
           + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
      }
      else
      {
        v9 = *(_QWORD *)(HalpPerformanceCounter + 72);
      }
      result.QuadPart = SharedUserData.QpcBias
                      + (((unsigned __int64)(*(__int64 (__fastcall **)(__int64))(HalpPerformanceCounter + 112))(v9)
                        * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64);
    }
    else
    {
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        InternalData = HalpTimerGetInternalData(HalpPerformanceCounter);
        v11 = (*(__int64 (__fastcall **)(__int64))(v2 + 112))(InternalData);
        v12 = *(_QWORD *)(v2 + 208);
        v13 = v11;
      }
      else
      {
        do
        {
          v12 = *(_QWORD *)(v2 + 208);
          do
          {
            v14 = *(_QWORD *)(v2 + 200);
            v15 = HalpTimerGetInternalData(v2);
            v16 = (*(__int64 (__fastcall **)(__int64))(v2 + 112))(v15);
            _InterlockedOr(v34, 0);
            v17 = *(_QWORD *)(v2 + 200);
          }
          while ( v14 != v17 );
        }
        while ( v12 != *(_QWORD *)(v2 + 208) );
        v18 = *(_DWORD *)(v2 + 220);
        v19 = v14 ^ v16;
        if ( _bittest64((const __int64 *)&v19, (unsigned __int8)(v18 - 1)) )
        {
          v20 = -1LL;
          if ( v18 != 64 )
          {
            v20 = (1LL << v18) - 1;
          }
          v21 = v14 & v20;
          v13 = v16 | v14 ^ v21;
          if ( v16 < v21 )
          {
            v13 += 1LL << v18;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 200), v13, v17);
        }
        else
        {
          if ( v18 == 64 )
          {
            v22 = -1LL;
          }
          else
          {
            v22 = (1LL << v18) - 1;
          }
          v13 = v16 | v14 & ~v22;
        }
      }
      result.QuadPart = HalpTimerScaleCounter(v12 + v13, *(_QWORD *)(v2 + 192), 10000000LL);
    }
  }
  else
  {
    v3 = *(_QWORD *)(HalpPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
    {
      v4 = HalpTimerGetInternalData(HalpPerformanceCounter);
      v5 = (*(__int64 (__fastcall **)(__int64))(v2 + 112))(v4);
      v6 = *(_QWORD *)(v2 + 208);
      v7 = v5;
    }
    else
    {
      do
      {
        v6 = *(_QWORD *)(v2 + 208);
        do
        {
          v23 = *(_QWORD *)(v2 + 200);
          v24 = HalpTimerGetInternalData(v2);
          v25 = (*(__int64 (__fastcall **)(__int64))(v2 + 112))(v24);
          _InterlockedOr(v34, 0);
          v26 = *(_QWORD *)(v2 + 200);
        }
        while ( v23 != v26 );
      }
      while ( v6 != *(_QWORD *)(v2 + 208) );
      v27 = *(_DWORD *)(v2 + 220);
      v28 = v23 ^ v25;
      if ( _bittest64((const __int64 *)&v28, (unsigned __int8)(v27 - 1)) )
      {
        v29 = -1LL;
        if ( v27 != 64 )
        {
          v29 = (1LL << v27) - 1;
        }
        v30 = v23 & v29;
        v7 = v25 | v23 ^ v30;
        if ( v25 < v30 )
        {
          v7 += 1LL << v27;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 200), v7, v26);
      }
      else
      {
        if ( v27 == 64 )
        {
          v31 = -1LL;
        }
        else
        {
          v31 = (1LL << v27) - 1;
        }
        v7 = v25 | v23 & ~v31;
      }
    }
    result.QuadPart = v6 + v7;
  }
  if ( v2 == HalpOriginalPerformanceCounter || !HalpOriginalPerformanceCounter )
  {
    if ( PerformanceFrequency )
    {
      PerformanceFrequency->QuadPart = v3;
    }
  }
  else
  {
    v32 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v32 = 10000000LL;
    }
    result.QuadPart = HalpTimerScaleCounter(result.QuadPart, v3, v32);
    if ( PerformanceFrequency )
    {
      PerformanceFrequency->QuadPart = v33;
    }
  }
  return result;
}
