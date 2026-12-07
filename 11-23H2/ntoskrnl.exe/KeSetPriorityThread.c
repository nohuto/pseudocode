/*
 * XREFs of KeSetPriorityThread
 * Callers:
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     ExRegisterBootDevice
 *     FsRtlWorkerThread
 *     KeBalanceSetManager
 *     KeGenericProcessorCallback
 *     KeSetThreadSchedulerAssist
 *     KeSwapProcessOrStack
 *     KiExecuteDpc
 *     MiDereferenceSegmentThread
 *     MiMappedPageWriter
 *     MiPartitionWorkingSetManager
 *     MiRebuildLargePagesThread
 *     MiSetIdealProcessorThread
 *     MiZeroHugeRangeCore
 *     MiZeroInParallel
 *     NtSetInformationThread
 *     PfTSetTraceWorkerPriority
 *     Phase1InitializationDiscard
 *     ViPendingQueuePassiveLevelCompletion
 * Callees:
 *     EtwTracePriority
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 *     KiSetQuantumTargetThread
 */

KPRIORITY __stdcall KeSetPriorityThread(PKTHREAD Thread, KPRIORITY Priority)
{
  int v4; // r12d
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  char v7; // r15
  char PriorityDecrement; // cl
  char v9; // al
  int v10; // ebp
  char BasePriority; // al
  int RealtimePriorityFloor; // edx
  KPRIORITY v13; // r8d
  unsigned __int8 v14; // al
  unsigned __int8 v15; // al
  unsigned __int8 v16; // al
  _DWORD *SchedulerAssist; // r8
  __int64 v19; // r9
  int v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+80h] [rbp+18h] BYREF

  if ( Thread->Process == (_KPROCESS *)&KiInitialProcess )
  {
    return 1;
  }
  v4 = 0;
  v21 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v19) = 4;
    }
    else
    {
      v19 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v19;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v20 = 0;
  v7 = Thread == CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&Thread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v20);
    }
    while ( Thread->ThreadLock );
  }
  PriorityDecrement = Thread->PriorityDecrement;
  v9 = Thread->Priority;
  v10 = v9;
  if ( PriorityDecrement )
  {
    if ( (PriorityDecrement & 0xF) != 0 )
    {
      Thread->ForegroundLossTime = SharedUserData.TickCount.LowPart;
      v9 = Thread->Priority;
    }
    Thread->PriorityDecrement = 0;
  }
  if ( Priority != v9 )
  {
    KiSetQuantumTargetThread((__int64)Thread, (__int64)CurrentPrcb, v7);
  }
  BasePriority = Thread->BasePriority;
  if ( BasePriority >= 16 )
  {
    if ( Priority < 16 )
    {
      goto LABEL_22;
    }
    goto LABEL_10;
  }
  if ( BasePriority )
  {
LABEL_10:
    if ( Thread->Priority && !Priority )
    {
      RealtimePriorityFloor = Thread->RealtimePriorityFloor;
      v13 = 1;
      goto LABEL_29;
    }
  }
  if ( Priority != 63 )
  {
    RealtimePriorityFloor = Thread->RealtimePriorityFloor;
    v13 = Priority;
    if ( Priority >= 16 )
    {
      v14 = Thread->PriorityFloorCounts[(char)Priority];
      if ( v14 == 0xFF )
      {
        KeBugCheckEx(0x157u, (ULONG_PTR)Thread, (char)Priority, 1uLL, 0LL);
      }
      Thread->PriorityFloorCounts[(char)Priority] = v14 + 1;
      Thread->PriorityFloorSummary |= 1 << Priority;
      goto LABEL_16;
    }
LABEL_29:
    Priority = 32;
LABEL_16:
    Thread->RealtimePriorityFloor = Priority;
    if ( RealtimePriorityFloor != 32 )
    {
      v15 = Thread->PriorityFloorCounts[(char)RealtimePriorityFloor];
      if ( !v15 )
      {
        KeBugCheckEx(0x157u, (ULONG_PTR)Thread, (char)RealtimePriorityFloor, 2uLL, 0LL);
      }
      v16 = v15 - 1;
      Thread->PriorityFloorCounts[(char)RealtimePriorityFloor] = v16;
      if ( !v16 )
      {
        Thread->PriorityFloorSummary ^= 1 << RealtimePriorityFloor;
      }
    }
    if ( KiSetPriorityThread((__int64)Thread, (unsigned __int64)&v21, v13) )
    {
      v4 = Thread->Priority;
    }
  }
LABEL_22:
  Thread->ThreadLock = 0LL;
  KiProcessDeferredReadyList(CurrentPrcb, &v21, CurrentIrql);
  if ( (WORD2(PerfGlobalGroupMask) & 0x2000) != 0 )
  {
    if ( v4 )
    {
      EtwTracePriority((__int64)Thread, 0x530u, v10, v4, 0LL);
    }
  }
  return v10;
}
