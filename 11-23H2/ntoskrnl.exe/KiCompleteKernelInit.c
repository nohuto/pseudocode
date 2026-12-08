/*
 * XREFs of KiCompleteKernelInit
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KeAttachProcess
 *     KeBugCheckEx
 *     KeInitializeDpc
 *     KeInitializeTimer2
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddCpuToSystemCpuPartition
 *     KiAllocateHeteroConfigBuffer
 *     KiCreateCpuSetForProcessor
 *     KiInitializeThreadCycleTable
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSetProcessorIdle
 *     KiUpdateThreadPriority
 */

_UNKNOWN **__fastcall KiCompleteKernelInit(struct _KPRCB *a1, __int64 a2, int a3)
{
  char v3; // bl
  unsigned __int8 CurrentIrql; // cl
  int v8; // eax
  __int64 v9; // rdx
  int HeteroConfigBuffer; // eax
  _DWORD *SchedulerAssist; // r9
  __int64 v13; // rax
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v14 = 0LL;
  if ( !a3 )
  {
    a1->MaximumDpcQueueDepth = KiMaximumDpcQueueDepth;
    a1->MinimumDpcRate = KiMinimumDpcRate;
    a1->AdjustDpcThreshold = KiAdjustDpcThreshold;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v13) = 4;
    if ( CurrentIrql != 2 )
    {
      v13 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v13;
  }
  _enable();
  KeAttachProcess(PsInitialSystemProcess);
  if ( !a3 )
  {
    qword_140C425D8 = 0LL;
    qword_140C425D0 = (__int64)&qword_140C425C8;
    qword_140C425C8 = (__int64)&qword_140C425C8;
    KeInitializeTimer2((unsigned __int64)&KiForegroundState, (__int64)KiForegroundTimerCallback, 0LL, 8);
    KeInitializeDpc(&stru_140C42548, (PKDEFERRED_ROUTINE)KiProcessPendingForegroundBoosts, 0LL);
    KeInitializeDpc(&stru_140C42588, (PKDEFERRED_ROUTINE)KiTriggerForegroundBoostDpc, 0LL);
    KeInitializeDpc(&KiUpdateVpThreadPriorityDpc, (PKDEFERRED_ROUTINE)KiUpdateVpBackingThreadPriorityDpcRoutine, 0LL);
    KiUpdateVpThreadPriorityDpc.Importance = 2;
    qword_140C425F8 = (__int64)&KiUpdateVpThreadPriorityListHead;
    KiUpdateVpThreadPriorityListHead = (__int64)&KiUpdateVpThreadPriorityListHead;
    KiUpdateVpThreadPriorityLock = 0LL;
    HeteroConfigBuffer = KiAllocateHeteroConfigBuffer();
    if ( HeteroConfigBuffer < 0 )
    {
      KeBugCheckEx(0x31u, HeteroConfigBuffer, 0xDuLL, 0LL, 0LL);
    }
  }
  v8 = KiInitializeThreadCycleTable((__int64)a1);
  if ( v8 < 0 )
  {
    KeBugCheckEx(0x31u, v8, 0xCuLL, 0LL, 0LL);
  }
  _interlockedbittestandset64((volatile signed __int32 *)&a1->SchedulerSubNode->NonParkedSet, a1->GroupIndex);
  _interlockedbittestandset64((volatile signed __int32 *)&a1->SchedulerSubNode->NonIsrTargetedSet, a1->GroupIndex);
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, &v14);
  a1->IdleState = 1;
  if ( !a1->NextThread )
  {
    v3 = 1;
    KiSetProcessorIdle(a1, 1, 1);
  }
  KiUpdateThreadPriority((__int64)a1, v9, a2, 0, v3);
  KiReleasePrcbLocksForIsolationUnit(&v14);
  KiAddCpuToSystemCpuPartition((__int64)a1);
  return KiCreateCpuSetForProcessor((__int64)a1);
}
