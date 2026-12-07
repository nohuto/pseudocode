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

__int64 __fastcall HalpTimerInitSystem(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int inited; // ebx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // ecx
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int MaximumProcessorCount; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // eax
  unsigned __int8 v36; // cl
  int v37; // edx
  const EVENT_DESCRIPTOR *v38; // rcx

  inited = 0;
  v5 = a1 - 1;
  if ( !v5 )
  {
    inited = HalpTimerInitializeEarlyStallSource(a3, a2, a3, a4);
    off_140C01B48[0] = (__int64 (__fastcall *)())HalpTimerNotifyProcessorFreeze;
    return inited;
  }
  v6 = v5 - 7;
  if ( !v6 )
  {
    v36 = byte_140C6214C;
    if ( !byte_140C6214C )
    {
      v36 = 50;
    }
    HalpCmosCenturyOffset = v36;
    return inited;
  }
  v7 = (unsigned int)(v6 - 6);
  if ( !(_DWORD)v7 )
  {
    if ( (unsigned int)HalpInterruptModel(v7, a2, a3, a4) == 1 )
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
    HalpInitializeTimers(v28);
    HalpTimerSaveProcessorFrequency(v30, v29);
    HalpTimerInitializeClock(v32, v31, v33, v34);
    KiProfileIrql = 15;
    v35 = HalpTimerInitializeProfiling();
    inited = v35;
    if ( v35 < 0 )
    {
      KeBugCheckEx(0x5Cu, 0x110uLL, v35, 0LL, 0LL);
    }
    HalpTimerPropagateQpcBiasUpdate(HalpPerformanceCounter);
    return inited;
  }
  v8 = v7 - 3;
  if ( v8 )
  {
    v9 = (unsigned int)(v8 - 2);
    if ( !(_DWORD)v9 )
    {
      if ( !qword_140C62568 )
      {
        a2 = 0LL;
        v9 = 16LL;
        __writemsr(0x10u, 0LL);
      }
      HalpTimerSaveProcessorFrequency(v9, a2);
      HalpInitializePnTimers();
      HalpTimerInitializeClockPn(v15, v14, v16, v17);
      return (unsigned int)HalpTimerInitializeProfiling();
    }
    v10 = v9 - 2;
    if ( v10 )
    {
      v11 = v10 - 4;
      if ( v11 )
      {
        v12 = v11 - 4;
        if ( v12 )
        {
          if ( v12 == 3 )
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
    if ( (unsigned int)HalpInterruptModel(v19, v18, v20, v21) != 1 )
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
      v37 = 1;
      v38 = (const EVENT_DESCRIPTOR *)HAL_ETW_EVENT_UNEXPECTED_FALLBACK;
    }
    else
    {
      if ( !HalpTscProcessorFeatureFallback )
      {
LABEL_25:
        HalpTimerFinalizeAuxiliaryCounter();
        return inited;
      }
      v37 = 2;
      v38 = &HAL_ETW_EVENT_EXPECTED_FALLBACK;
    }
    HalpTscFallbackToPlatformSource(v38, v37);
    goto LABEL_25;
  }
  HalpTscReserveResources();
  MaximumProcessorCount = HalQueryMaximumProcessorCount();
  HalpTimerSavedProcessorCounter = HalpMmAllocCtxAlloc(v23, 8LL * MaximumProcessorCount);
  if ( HalpTimerSavedProcessorCounter )
  {
    if ( (unsigned int)HalpInterruptModel(v25, v24, v26, v27) == 1 )
    {
      HalpTimerInitializeHypervisorTimer();
    }
    return inited;
  }
  return 3221225626LL;
}
