/*
 * XREFs of KeRevertToUserGroupAffinityThread
 * Callers:
 *     Amd64InitializeUncoreProfiling
 *     CmInitializeProcessor
 *     CmpInitializeMachineDependentConfiguration
 *     ExAllocateCacheAwarePushLock
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpWorkerThread
 *     HalGetEnvironmentVariableEx
 *     HalpAllocatePmcCounterSetEx
 *     HalpCmciInit
 *     HalpCmcWorkerRoutine
 *     HalpCreateMachineCheckErrorRecord
 *     HalpEnumerateEnvironmentVariablesWithFilter
 *     HalpFreePmcCounterSet
 *     HalpHandlePreviousMcaErrors
 *     HalpLoadMicrocodeSerialized
 *     HalpMceInit
 *     HalpQueryCapsuleCapabilities
 *     HalpTimerStallExecutionProcessor
 *     HalpUpdateCapsule
 *     HalQueryEnvironmentVariableInfoEx
 *     HalSetEnvironmentVariableEx
 *     IopLiveDumpUncorralProcessors
 *     IopPassiveInterruptWorker
 *     KeGenericProcessorCallback
 *     KeMaskInterrupt
 *     KeRevertToUserAffinityThread
 *     KeRevertToUserAffinityThreadEx
 *     KiComputeNumaCosts
 *     KiConnectInterrupt
 *     KiDeferredBugcheckRecoveryWorker
 *     KiDeregisterNmiSxCallback
 *     KiDisconnectInterruptCommon
 *     KiDynamicProcessorInitialization
 *     KiInitMachineDependent
 *     KiInterruptDispatchCommon
 *     KiStallBugcheckThread
 *     MakeGdtReadOnly
 *     MiSetIdealProcessorThread
 *     PnpCallAddDevice
 *     PnpReplacePartitionUnit
 *     PnpSendIrp
 *     PpmClearSimulatedIdle
 *     PpmIdleInitializeConcurrency
 *     PpmIdleInstallNewVetoList
 *     PpmInstallFeedbackCounters
 *     PpmSetSimulatedIdle
 *     ViIsBTSSupported
 *     ViSetupBTSPerProcNoEnable
 * Callees:
 *     EtwTraceThreadAffinity
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetSystemAffinityThread
 */

void __stdcall KeRevertToUserGroupAffinityThread(PGROUP_AFFINITY PreviousAffinity)
{
  unsigned __int16 *p_Count; // rbp
  PGROUP_AFFINITY v2; // r14
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r15
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned int UserIdealProcessor; // r9d
  _DWORD *SchedulerAssist; // r9
  __int64 v10; // rax
  int Group; // ecx
  __int64 v12; // rax
  bool v13; // zf
  unsigned __int8 v14; // al
  struct _KPRCB *v15; // r9
  _DWORD *v16; // r8
  int v17; // eax
  int v18; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h] BYREF

  v19 = 0LL;
  p_Count = 0LL;
  v2 = 0LL;
  KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 8) == 0
    || PreviousAffinity->Reserved[0] | (unsigned __int16)(PreviousAffinity->Reserved[1] | PreviousAffinity->Reserved[2]) )
  {
    return;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v10) = 4;
    if ( CurrentIrql != 2 )
    {
      v10 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v10;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !PreviousAffinity->Mask )
  {
    Next = CurrentThread->SystemAffinityTokenListHead.Next;
    if ( Next )
    {
      p_Count = (unsigned __int16 *)Next[3].Next;
      BYTE2(Next[2].Next) = BYTE3(Next[2].Next) & 2;
    }
    goto LABEL_7;
  }
  Group = PreviousAffinity->Group;
  if ( (unsigned __int16)Group < LOWORD(KeActiveProcessors[0]) )
  {
    v12 = qword_140D1EFF8[Group];
    v13 = (v12 & PreviousAffinity->Mask) == 0;
    PreviousAffinity->Mask &= v12;
    if ( !v13 )
    {
      v2 = PreviousAffinity;
LABEL_7:
      v18 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v18);
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( p_Count || v2 )
      {
        UserIdealProcessor = 2048;
      }
      else
      {
        p_Count = &CurrentThread->UserAffinity->Count;
        UserIdealProcessor = CurrentThread->UserIdealProcessor;
        CurrentThread->MiscFlags &= ~8u;
      }
      KiSetSystemAffinityThread(CurrentPrcb, p_Count, (__int64 *)v2, UserIdealProcessor, &v19);
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
      {
        EtwTraceThreadAffinity((__int64)CurrentThread, (__int64 *)PreviousAffinity);
      }
      KiProcessDeferredReadyList((__int64)CurrentPrcb, &v19, CurrentIrql);
      return;
    }
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v14 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && CurrentIrql <= 0xFu && v14 >= 2u )
    {
      v15 = KeGetCurrentPrcb();
      v16 = v15->SchedulerAssist;
      v17 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v13 = (v17 & v16[5]) == 0;
      v16[5] &= v17;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v15);
      }
    }
  }
  __writecr8(CurrentIrql);
}
