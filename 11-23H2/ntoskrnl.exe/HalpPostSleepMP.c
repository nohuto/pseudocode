/*
 * XREFs of HalpPostSleepMP
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     HalpErrataApplyPerProcessor
 *     HalpHvIsReferenceTscConfigured
 *     HalpHvSetMachineCheckHandlerState
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptReinitializeThisProcessor
 *     HalpInterruptRestoreClock
 *     HalpMcaResumeProcessorConfig
 *     HalpMcUpdateMicrocode
 *     HalpRestartProfiling
 *     HalpSetResumeTime
 *     HalpTimerMarkWake
 *     HalpTimerRestoreProcessorCounter
 *     HalpTscInitializeSynchronizationContext
 *     HalpTscSynchronizationWorker
 *     KeLoadMTRR
 */

void __fastcall HalpPostSleepMP(ULONG a1, __int64 a2)
{
  bool IsReferenceTscConfigured; // al
  bool v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  ULONG v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h]

  v9 = a2;
  v8 = a1;
  LODWORD(v9) = KeGetCurrentPrcb()->Number;
  if ( (_DWORD)v9 )
  {
    HalpInterruptReinitializeThisProcessor();
    while ( (_DWORD)v9 != HalpBarrier )
    {
      _mm_pause();
    }
    __writecr8(0xFuLL);
  }
  if ( (HalpFeatureBits & 0xC) != 0 )
  {
    HalpMcaResumeProcessorConfig(0);
  }
  if ( (HalpFeatureBits & 1) != 0 )
  {
    HalpInterruptEnablePerformanceEvents(0LL);
  }
  IsReferenceTscConfigured = HalpHvIsReferenceTscConfigured();
  v3 = IsReferenceTscConfigured;
  if ( !(_DWORD)v9 )
  {
    dword_140D190CC = 0;
    dword_140D1907C = 0;
    qword_140D190C0 = (__int64)&dword_140D1907C;
    dword_140D190B4 = v8 - 1;
    if ( !IsReferenceTscConfigured )
    {
      HalpTscInitializeSynchronizationContext((__int64)&Argument, 0, 0LL, &v8);
    }
  }
  _InterlockedIncrement(&HalpBarrier);
  while ( HalpBarrier != v8 )
  {
    ;
  }
  if ( !(_DWORD)v9 && HalpHvWheaEnlightenedCpuManager && HalpMceEnabled )
  {
    HalpHvSetMachineCheckHandlerState();
  }
  if ( !(_DWORD)v9 )
  {
    HalpSetResumeTime(0LL, 1);
  }
  HalpTimerMarkWake();
  HalpTimerRestoreProcessorCounter(v5, v4);
  if ( !(_DWORD)v9 )
  {
    SystemPowerPhase = 1;
    HalpSetResumeTime(0LL, 2);
    HalpInterruptRestoreClock();
    HalpHiberInProgress = 0;
    dword_140D190C8 = 0;
  }
  _InterlockedIncrement(&dword_140D190CC);
  while ( dword_140D190CC != v8 )
  {
    ;
  }
  while ( dword_140D190C8 < (int)v9 )
  {
    ;
  }
  HalpMcUpdateMicrocode((unsigned int)dword_140D190C8, v6, v7);
  HalpErrataApplyPerProcessor();
  _InterlockedIncrement(&dword_140D190C8);
  while ( dword_140D190C8 != v8 )
  {
    ;
  }
  HalpRestartProfiling();
  HalpInterruptEnableNmi();
  KeLoadMTRR((__int64)&unk_140D190B0);
  if ( !v3 )
  {
    HalpTscSynchronizationWorker((ULONG_PTR)&Argument);
  }
  HalpMcaResumeProcessorConfig(1);
}
