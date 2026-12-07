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
  __int64 v2; // r8
  __int64 Group; // rcx
  char v6; // bp
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 CurrentThread; // rbx
  int v10; // eax
  _DWORD *SchedulerAssist; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  _GROUP_AFFINITY v14; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF

  Group = Affinity->Group;
  v16 = 0LL;
  v14 = 0LL;
  if ( (unsigned __int16)Group >= LOWORD(KeActiveProcessors[0])
    || (*(_QWORD *)&KeActiveProcessors[2 * Group + 2] & Affinity->Mask) == 0
    || Affinity->Reserved[0] | (unsigned __int16)(Affinity->Reserved[1] | Affinity->Reserved[2]) )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    Affinity->Mask &= *(_QWORD *)&KeActiveProcessors[2 * Affinity->Group + 2];
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v12) = 4;
    if ( CurrentIrql != 2 )
    {
      v12 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    v2 = (unsigned int)v12 | SchedulerAssist[5];
    SchedulerAssist[5] = v2;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v15 = 0;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v15);
    }
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  v10 = *(_DWORD *)(CurrentThread + 116);
  if ( (v10 & 8) == 0 )
  {
    *(_DWORD *)(CurrentThread + 116) = v10 | 8;
    goto LABEL_10;
  }
  v13 = *(_QWORD *)(CurrentThread + 1104);
  if ( !v13 )
  {
    goto LABEL_23;
  }
  if ( *(_BYTE *)(v13 + 18) )
  {
    if ( *(_BYTE *)(v13 + 18) == 1 )
    {
LABEL_23:
      KeFirstGroupAffinityEx((__int64)&v14, *(_WORD **)(CurrentThread + 576));
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v13 + 18) != 2 )
    {
LABEL_10:
      if ( v6 )
      {
LABEL_11:
        KiSetSystemAffinityThread(CurrentPrcb, 0LL, (__int64 *)Affinity, 0x800u, &v16);
        goto LABEL_12;
      }
      goto LABEL_32;
    }
  }
  if ( v6 )
  {
    *(_BYTE *)(v13 + 18) = 1;
    goto LABEL_11;
  }
LABEL_32:
  *(_QWORD *)(CurrentThread + 64) = 0LL;
LABEL_12:
  if ( (WORD2(PerfGlobalGroupMask) & 0x1000) != 0 )
  {
    EtwTraceThreadAffinity(CurrentThread, (__int64 *)Affinity);
  }
  LOBYTE(v2) = CurrentIrql;
  KiProcessDeferredReadyList(CurrentPrcb, &v16, v2);
  if ( PreviousAffinity )
  {
    *PreviousAffinity = v14;
  }
  KeGetCurrentIrql();
}
