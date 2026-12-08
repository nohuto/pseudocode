/*
 * XREFs of HalpTimerInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpInitializePnTimers
 *     HalpInitializeTimers
 *     HalpInterruptModel
 *     HalpMmAllocCtxAlloc
 *     HalpTimerConfigureQpcBypass
 *     HalpTimerFinalizeAuxiliaryCounter
 *     HalpTimerInitializeClock
 *     HalpTimerInitializeClockPn
 *     HalpTimerInitializeEarlyStallSource
 *     HalpTimerInitializeHypervisorTimer
 *     HalpTimerInitializeProfiling
 *     HalpTimerInitializeSystemWatchdog
 *     HalpTimerInitPowerManagement
 *     HalpTimerMeasureAllProcessorFrequencies
 *     HalpTimerPropagateQpcBiasUpdate
 *     HalpTimerSaveProcessorFrequency
 *     HalpTimerSchedulePeriodicQueries
 *     HalpTimerTraceTimingHardware
 *     HalpTimerWatchdogLogReset
 *     HalpTscFallbackToPlatformSource
 *     HalpTscReportSyncStatus
 *     HalpTscReserveResources
 *     HalQueryMaximumProcessorCount
 *     KeBugCheckEx
 */

__int64 __fastcall HalpTimerInitSystem(int a1, __int64 a2, __int64 a3)
{
  unsigned int inited; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int MaximumProcessorCount; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  unsigned __int8 v25; // cl
  int v26; // edx
  const EVENT_DESCRIPTOR *v27; // rcx

  inited = 0;
  v4 = a1 - 1;
  if ( !v4 )
  {
    inited = HalpTimerInitializeEarlyStallSource(a3);
    off_140C01B48[0] = (__int64 (__fastcall *)())HalpTimerNotifyProcessorFreeze;
    return inited;
  }
  v5 = v4 - 7;
  if ( !v5 )
  {
    v25 = byte_140C6214C;
    if ( !byte_140C6214C )
    {
      v25 = 50;
    }
    HalpCmosCenturyOffset = v25;
    return inited;
  }
  v6 = v5 - 6;
  if ( !v6 )
  {
    if ( (unsigned int)HalpInterruptModel() == 1 )
    {
      off_140C01AC0[0] = HalpTscSynchronization;
    }
    off_140C01C88 = (void (*)(__int64, __int64, __int64, __int64, __int64))HalpTimerClockActivate;
    off_140C01C90[0] = HalpTimerClockInitialize;
    off_140C01C98[0] = HalpTimerClockStop;
    off_140C01CA0[0] = (__int64 (__fastcall *)())HalpTimerClockArm;
    off_140C01C80[0] = HalpTimerGetClockConfiguration;
    off_140C01CA8[0] = HalpTimerOnlyClockInterruptPending;
    off_140C01C00 = (__int64 (__fastcall *)())HalpTimerQueryCycleCounter;
    off_140C01E10 = (__int64 (__fastcall *)())HalpTimerGetReferencePage;
    off_140C01D38[0] = HalpTimerConvertAuxiliaryCounterToPerformanceCounter;
    off_140C01D30[0] = HalpTimerConvertPerformanceCounterToAuxiliaryCounter;
    off_140C01D40[0] = HalpTimerQueryAuxiliaryCounterFrequency;
    HalpInitializeTimers(v19);
    HalpTimerSaveProcessorFrequency();
    HalpTimerInitializeClock(v21, v20, v22, v23);
    KiProfileIrql = 15;
    v24 = HalpTimerInitializeProfiling();
    inited = v24;
    if ( v24 < 0 )
    {
      KeBugCheckEx(0x5Cu, 0x110uLL, v24, 0LL, 0LL);
    }
    HalpTimerPropagateQpcBiasUpdate(HalpPerformanceCounter);
    return inited;
  }
  v7 = v6 - 3;
  if ( v7 )
  {
    v8 = v7 - 2;
    if ( !v8 )
    {
      if ( !qword_140C62568 )
      {
        __writemsr(0x10u, 0LL);
      }
      HalpTimerSaveProcessorFrequency();
      HalpInitializePnTimers();
      HalpTimerInitializeClockPn(v14, v13, v15, v16);
      return (unsigned int)HalpTimerInitializeProfiling();
    }
    v9 = v8 - 2;
    if ( v9 )
    {
      v10 = v9 - 4;
      if ( v10 )
      {
        v11 = v10 - 4;
        if ( v11 )
        {
          if ( v11 == 3 )
          {
            off_140C01D58[0] = HalpTimerQueryAndResetRtcErrors;
            HalpTimerTraceTimingHardware();
            HalpTscReportSyncStatus();
          }
        }
        else
        {
          inited = HalpTimerInitPowerManagement();
          HalpTimerWatchdogLogReset();
        }
      }
      else if ( HalpWatchdogTimer )
      {
        HalpTimerInitializeSystemWatchdog();
      }
      return inited;
    }
    HalpTimerSchedulePeriodicQueries();
    HalpTimerConfigureQpcBypass();
    off_140C01DF0[0] = HalpTimerQueryHostPerformanceCounter;
    if ( (unsigned int)HalpInterruptModel() != 1 )
    {
      goto LABEL_25;
    }
    if ( !HalpTimerProcessorFrequencyKnown && *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
    {
      HalpTimerMeasureAllProcessorFrequencies();
    }
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
    {
      goto LABEL_25;
    }
    if ( HalpTscSynchronizationFailureFallback )
    {
      v26 = 1;
      v27 = (const EVENT_DESCRIPTOR *)HAL_ETW_EVENT_UNEXPECTED_FALLBACK;
    }
    else
    {
      if ( !HalpTscProcessorFeatureFallback )
      {
LABEL_25:
        HalpTimerFinalizeAuxiliaryCounter();
        return inited;
      }
      v26 = 2;
      v27 = &HAL_ETW_EVENT_EXPECTED_FALLBACK;
    }
    HalpTscFallbackToPlatformSource(v27, v26);
    goto LABEL_25;
  }
  HalpTscReserveResources();
  MaximumProcessorCount = HalQueryMaximumProcessorCount();
  HalpTimerSavedProcessorCounter = HalpMmAllocCtxAlloc(v18, 8LL * MaximumProcessorCount);
  if ( HalpTimerSavedProcessorCounter )
  {
    if ( (unsigned int)HalpInterruptModel() == 1 )
    {
      HalpTimerInitializeHypervisorTimer();
    }
    return inited;
  }
  return 3221225626LL;
}
