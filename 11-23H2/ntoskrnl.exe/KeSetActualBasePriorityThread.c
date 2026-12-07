/*
 * XREFs of KeSetActualBasePriorityThread
 * Callers:
 *     ?SmCompressContextUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorkItemGet@?$SMKM_STORE@USM_TRAITS@@@@SAPEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAK@Z
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     ?SmUpdateMemoryConditions@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     CmpSetPriorityThread
 *     EtwpLogger
 *     ExpWorkQueueManagerThread
 *     IoApplyPriorityInfoThread
 *     IopCreatePassiveInterruptRealtimeThreads
 *     KeSetThreadSchedulerAssist
 *     MiFlushAllStoreSwapPages
 *     MiMappedPageWriter
 *     MiModifiedPageWriter
 *     MiReadyToZeroNextLargePage
 *     MiSetZeroPageThreadPriority
 *     MiStoreUpdateMemoryConditions
 *     MiWakeModifiedPageWriter
 *     MiWakeZeroingThreads
 *     MiZeroNodePages
 *     NtSetInformationThread
 *     NtSetSystemInformation
 *     PfpServiceMainThreadBoost
 *     PfpServiceMainThreadUnboost
 *     PopCreatePowerThread
 *     PopFxStaticWorkPoolThread
 *     SmKmStoreHelperWorker
 * Callees:
 *     EtwTracePriority
 *     KeYieldProcessorEx
 *     KiAdjustRealtimePriorityFloor
 *     KiPriQueueThreadPriorityChanged
 *     KiProcessDeferredReadyList
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityThread
 *     KiSetQuantumTargetThread
 */

__int64 __fastcall KeSetActualBasePriorityThread(ULONG_PTR BugCheckParameter1, int a2)
{
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // rsi
  char v5; // r15
  unsigned int v6; // edi
  __int64 v7; // r8
  volatile signed __int32 *v8; // rcx
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rax
  int v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v13 = a2;
  if ( *(_UNKNOWN **)(BugCheckParameter1 + 544) == &KiInitialProcess )
  {
    return 1LL;
  }
  v14 = 0LL;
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
  v5 = (_KTHREAD *)BugCheckParameter1 == CurrentPrcb->CurrentThread;
  v12 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v12);
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  v6 = *(char *)(BugCheckParameter1 + 563);
  *(_BYTE *)(BugCheckParameter1 + 645) = 0;
  KiSetBasePriorityAndClearDecrement(BugCheckParameter1, &v13, 0);
  KiAdjustRealtimePriorityFloor(BugCheckParameter1, v13);
  if ( v13 != *(char *)(BugCheckParameter1 + 195) )
  {
    KiSetQuantumTargetThread(BugCheckParameter1, (__int64)CurrentPrcb, v5);
    KiSetPriorityThread(BugCheckParameter1, (unsigned __int64)&v14, v13);
  }
  v8 = *(volatile signed __int32 **)(BugCheckParameter1 + 232);
  if ( v8 && (*(_BYTE *)v8 & 0x7F) == 0x15 )
  {
    KiPriQueueThreadPriorityChanged(v8, BugCheckParameter1);
  }
  else
  {
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  LOBYTE(v7) = CurrentIrql;
  KiProcessDeferredReadyList(CurrentPrcb, &v14, v7);
  if ( (WORD2(PerfGlobalGroupMask) & 0x2000) != 0 )
  {
    EtwTracePriority(BugCheckParameter1, 0x531u, v6, v13, &v13);
  }
  return v6;
}
