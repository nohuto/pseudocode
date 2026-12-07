/*
 * XREFs of PpmEventTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwEventEnabled
 *     ExAcquirePushLockSharedEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PoEnergyEstimationEnabled
 *     PopAcquireRwLockExclusive
 *     PopExecuteOnTargetProcessors
 *     PopReleaseRwLock
 *     PpmAcquireLock
 *     PpmEventEnergyEstimationRundown
 *     PpmEventHeteroPolicy
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsNormalizedTable
 *     PpmEventPlatformVetoRundown
 *     PpmEventProcessorVetoRundown
 *     PpmEventQosClassPolicyV1
 *     PpmEventQosSupport
 *     PpmEventStaticPolicyRundown
 *     PpmEventTraceAccountingBucketIntervalsRundown
 *     PpmEventTraceCoordinatedIdleStates
 *     PpmEventTraceHeteroSets
 *     PpmEventTraceLPIState
 *     PpmEventTraceParkNodeRundown
 *     PpmEventTracePlatformIdleAccounting
 *     PpmEventTracePpmProfileStatusRundown
 *     PpmEventTraceProcessorIdle
 *     PpmEventTraceProcessorPerformance
 *     PpmEventTraceProcessorPerformanceDomainRundown
 *     PpmEventTraceProcessorPerformanceRundownHv
 *     PpmEventTraceProfiles
 *     PpmEventVetoReasonRundown
 *     PpmInfoTraceProfileSettings
 *     PpmReleaseLock
 */

void __fastcall PpmEventTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  __int64 Prcb; // rax
  __int64 i; // rbx
  unsigned int j; // edi
  __int64 v8; // rcx
  unsigned int k; // ebx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // rbx
  unsigned __int16 *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int16 v14; // [rsp+30h] [rbp-10h]
  int v15; // [rsp+32h] [rbp-Eh]
  __int16 v16; // [rsp+36h] [rbp-Ah]
  unsigned int v17; // [rsp+78h] [rbp+38h] BYREF

  if ( (ControlCode & 0xFFFFFFFD) == 0 )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    v13 = qword_140D1EFF8[0];
    v14 = 0;
    v12 = (unsigned __int16 *)KeActiveProcessors;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v17, &v12) )
    {
      Prcb = KeGetPrcb(v17);
      PpmEventTraceProcessorPerformance(Prcb);
    }
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      if ( ControlCode == 2 )
      {
        PpmEventTraceProcessorPerformanceDomainRundown(i);
        PpmEventQosClassPolicyV1(i, 1);
      }
      for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
      {
        v8 = *(_QWORD *)(i + 312) + 144LL * j;
        if ( *(_DWORD *)(v8 + 16) == 1 )
        {
          PpmEventTraceProcessorPerformanceRundownHv(*(__int64 **)v8);
        }
      }
    }
    if ( ControlCode == 2 )
    {
      PpmEventTraceLPIState();
      PpmEventStaticPolicyRundown();
      PpmEventQosSupport(1);
      PpmEventHeteroPolicy(1);
      PpmEventTraceHeteroSets(1);
      if ( PpmHeteroHgsEnabled || PpmHeteroHgsThreadEnabled )
      {
        PpmEventHgsHardwareTable(1);
        PpmEventHgsNormalizedTable();
      }
    }
    for ( k = 0; k < PpmParkNumNodes; ++k )
    {
      PpmEventTraceParkNodeRundown(PpmParkNodes + 192LL * k);
    }
    PopAcquireRwLockExclusive(&PpmIdlePolicyLock);
    PpmEventTracePpmProfileStatusRundown();
    PpmEventTraceProfiles(1);
    if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_PROFILE_SETTING_RUNDOWN) )
    {
      PpmInfoTraceProfileSettings();
    }
    PopReleaseRwLock(&PpmIdlePolicyLock);
    PpmReleaseLock(&PpmPerfPolicyLock);
    if ( ControlCode == 2 )
    {
      PpmEventTraceAccountingBucketIntervalsRundown();
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockSharedEx(&PpmIdlePolicyLock, 0);
      PpmEventTraceCoordinatedIdleStates();
      PpmEventTracePlatformIdleAccounting();
      PpmEventVetoReasonRundown();
      PpmEventPlatformVetoRundown();
      v13 = qword_140D1EFF8[0];
      v14 = 0;
      v12 = (unsigned __int16 *)KeActiveProcessors;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v17, &v12) )
      {
        v11 = KeGetPrcb(v17);
        PpmEventProcessorVetoRundown(v11);
        PpmEventTraceProcessorIdle(v11);
      }
      PopExecuteOnTargetProcessors((__int64)KeActiveProcessors, (__int64)PpmEventTraceProcessorIdleAccounting, 0LL, 0LL);
      PopReleaseRwLock(&PpmIdlePolicyLock);
      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
      {
        PpmEventEnergyEstimationRundown();
      }
    }
  }
}
