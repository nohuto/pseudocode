/*
 * XREFs of KeSetSystemGroupAffinityThread
 * Callers:
 *     Amd64InitializeUncoreProfiling
 *     CmInitializeProcessor
 *     CmpInitializeMachineDependentConfiguration
 *     ExAllocateCacheAwarePushLock
 *     ExpSaPageGroupDescriptorAllocate
 *     HalGetEnvironmentVariableEx
 *     HalpAllocatePmcCounterSetEx
 *     HalpCmciInit
 *     HalpCmcWorkerRoutine
 *     HalpCreateMachineCheckErrorRecord
 *     HalpEnumerateEnvironmentVariablesWithFilter
 *     HalpFreePmcCounterSet
 *     HalpHandlePreviousMcaErrors
 *     HalpInitializeMce
 *     HalpLoadMicrocodeSerialized
 *     HalpMceInit
 *     HalpQueryCapsuleCapabilities
 *     HalpTimerStallExecutionProcessor
 *     HalpUpdateCapsule
 *     HalQueryEnvironmentVariableInfoEx
 *     HalSetEnvironmentVariableEx
 *     IopLiveDumpCorralProcessors
 *     IopPassiveInterruptWorker
 *     KeGenericProcessorCallback
 *     KeSetSystemAffinityThreadEx
 *     KiAcquireInterruptConnectLock
 *     KiComputeNumaCosts
 *     KiDeferredBugcheckRecoveryWorker
 *     KiDynamicProcessorInitialization
 *     KiInterruptDispatchCommon
 *     KiSetSystemAffinityThreadToProcessor
 *     KiStallBugcheckThread
 *     MakeGdtReadOnly
 *     MiSetIdealProcessorThread
 *     PnpReplacePartitionUnit
 *     PnpSetDeviceAffinityThread
 *     PopEndMirroring
 *     PopInvokeSystemStateHandler
 *     PpmClearSimulatedIdle
 *     PpmIdleInitializeConcurrency
 *     PpmIdleInstallNewVetoList
 *     PpmInstallFeedbackCounters
 *     PpmSetSimulatedIdle
 *     ViIsBTSSupported
 *     ViSetupBTSPerProcNoEnable
 * Callees:
 *     EtwTraceThreadAffinity
 *     KeFirstGroupAffinityEx
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiSetSystemAffinityThread
 */

void __stdcall KeSetSystemGroupAffinityThread(PGROUP_AFFINITY Affinity, PGROUP_AFFINITY PreviousAffinity)
{
  __int64 Group; // rcx
  char v5; // bp
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 CurrentThread; // rbx
  int v9; // eax
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  _GROUP_AFFINITY v13; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF

  Group = Affinity->Group;
  v15 = 0LL;
  v13 = 0LL;
  if ( (unsigned __int16)Group >= LOWORD(KeActiveProcessors[0])
    || (*(_QWORD *)&KeActiveProcessors[2 * Group + 2] & Affinity->Mask) == 0
    || Affinity->Reserved[0] | (unsigned __int16)(Affinity->Reserved[1] | Affinity->Reserved[2]) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    Affinity->Mask &= *(_QWORD *)&KeActiveProcessors[2 * Affinity->Group + 2];
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v11) = 4;
    if ( CurrentIrql != 2 )
    {
      v11 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v11;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v14 = 0;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v14);
    }
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  v9 = *(_DWORD *)(CurrentThread + 116);
  if ( (v9 & 8) == 0 )
  {
    *(_DWORD *)(CurrentThread + 116) = v9 | 8;
    goto LABEL_10;
  }
  v12 = *(_QWORD *)(CurrentThread + 1104);
  if ( !v12 )
  {
    goto LABEL_23;
  }
  if ( *(_BYTE *)(v12 + 18) )
  {
    if ( *(_BYTE *)(v12 + 18) == 1 )
    {
LABEL_23:
      KeFirstGroupAffinityEx(&v13, *(_WORD **)(CurrentThread + 576));
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v12 + 18) != 2 )
    {
LABEL_10:
      if ( v5 )
      {
LABEL_11:
        KiSetSystemAffinityThread(CurrentPrcb, 0LL, Affinity, 0x800u, &v15);
        goto LABEL_12;
      }
      goto LABEL_32;
    }
  }
  if ( v5 )
  {
    *(_BYTE *)(v12 + 18) = 1;
    goto LABEL_11;
  }
LABEL_32:
  *(_QWORD *)(CurrentThread + 64) = 0LL;
LABEL_12:
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
  {
    EtwTraceThreadAffinity(CurrentThread, Affinity);
  }
  KiProcessDeferredReadyList((__int64)CurrentPrcb, &v15, CurrentIrql);
  if ( PreviousAffinity )
  {
    *PreviousAffinity = v13;
  }
  KeGetCurrentIrql();
}
