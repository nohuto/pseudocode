/*
 * XREFs of KeSignalGate
 * Callers:
 *     KiEpfComplete
 *     KiGenericCallDpcInitiatorDpc
 *     KiRetireDpcList
 *     MiAttachThreadDone
 *     MiCheckControlArea
 *     MiComputeDataFlushRange
 *     MiDereferencePageRunsEx
 *     MiFinishVadDeletion
 *     MiProcessWorkingSets
 *     MiReleaseControlAreaWaiters
 *     MiReturnWsToExpansionList
 *     MiScrubMemoryWorker
 *     MiSubsectionProtosCreated
 *     MiUnlockControlAreaSectionExtend
 *     MiWakeExtentDeletionWaiters
 *     MiWakeLargePageWaiters
 *     MiWakeWaitersForAweCacheAttributeChange
 *     MiWriteComplete
 *     MiZeroHugeRangeWorker
 *     MiZeroInParallelWorker
 *     MmDetachSession
 *     PsWatchWorkingSet
 *     sub_140B1B300
 * Callees:
 *     EtwTraceEnqueueWork
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiTryUnwaitThread
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 */

__int64 __fastcall KeSignalGate(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 v5; // rax
  _QWORD *v6; // r13
  _QWORD *v7; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rcx
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rdx
  char v12; // al
  bool v13; // zf
  _KQUEUE *v15; // rsi
  LIST_ENTRY *p_WaitListHead; // r15
  unsigned __int8 v17; // cl
  _DWORD *v18; // r9
  __int64 v19; // rdx
  struct _KPRCB *v20; // r14
  __int64 CurrentThread; // rbp
  char IsThreadRunning; // al
  LONG SignalState; // r8d
  _KQUEUE **Blink; // rdx
  struct _KPRCB *v25; // [rsp+70h] [rbp+8h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v11) = 4;
    }
    else
    {
      v11 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v11;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v25 = CurrentPrcb;
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  if ( !*(_DWORD *)(a1 + 4) )
  {
    v5 = a1 + 8;
    *(_DWORD *)(a1 + 4) = 1;
    v6 = *(_QWORD **)(a1 + 8);
    while ( v6 != (_QWORD *)v5 )
    {
      v7 = (_QWORD *)*v6;
      v8 = (__int64)v6;
      v6 = v7;
      v9 = *(_QWORD **)(v8 + 8);
      if ( v7[1] != v8 || *v9 != v8 )
      {
LABEL_6:
        __fastfail(3u);
      }
      *v9 = v7;
      v7[1] = v9;
      v12 = *(_BYTE *)(v8 + 16);
      switch ( v12 )
      {
        case 1:
          if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v8, *(unsigned __int16 *)(v8 + 18), 0LL) )
          {
            v13 = (*(_DWORD *)(a1 + 4))-- == 1;
            if ( v13 )
            {
              goto LABEL_15;
            }
          }
          break;
        case 2:
          *(_BYTE *)(v8 + 17) = 5;
          v15 = *(_KQUEUE **)(v8 + 24);
          *(_QWORD *)v8 = 0LL;
          p_WaitListHead = &v15->Header.WaitListHead;
          v17 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu )
          {
            v18 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v17 == 2 )
            {
              LODWORD(v19) = 4;
            }
            else
            {
              v19 = (-1LL << (v17 + 1)) & 4;
            }
            v18[5] |= v19;
          }
          v20 = KeGetCurrentPrcb();
          CurrentThread = (__int64)v20->CurrentThread;
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            IsThreadRunning = KeIsThreadRunning(v20->CurrentThread);
            EtwTraceEnqueueWork(CurrentThread, v8, IsThreadRunning);
          }
          KiAcquireKobjectLockSafe(&v15->Header.Lock);
          if ( p_WaitListHead->Flink == p_WaitListHead
            || v15->CurrentCount >= v15->MaximumCount
            || *(_KQUEUE **)(CurrentThread + 232) == v15 && *(_BYTE *)(CurrentThread + 643) == 15
            || !KiWakeQueueWaiter(v20, v15, v8) )
          {
            SignalState = v15->Header.SignalState;
            v15->Header.SignalState = SignalState + 1;
            Blink = (_KQUEUE **)v15->EntryListHead.Blink;
            if ( *Blink != (_KQUEUE *)&v15->EntryListHead )
            {
              goto LABEL_6;
            }
            *(_QWORD *)v8 = &v15->EntryListHead;
            *(_QWORD *)(v8 + 8) = Blink;
            *Blink = (_KQUEUE *)v8;
            v15->EntryListHead.Blink = (struct _LIST_ENTRY *)v8;
            if ( !SignalState && p_WaitListHead->Flink != p_WaitListHead )
            {
              KiWakeOtherQueueWaiters((__int64)v20, (__int64)v15);
            }
          }
          else
          {
            *(_QWORD *)v8 = 0LL;
          }
          _InterlockedAnd(&v15->Header.Lock, 0xFFFFFF7F);
          v13 = (*(_DWORD *)(a1 + 4))-- == 1;
          if ( v13 )
          {
            goto LABEL_15;
          }
          CurrentPrcb = v25;
          break;
        case 4:
          *(_BYTE *)(v8 + 17) = 5;
          *(_DWORD *)(a1 + 4) = 0;
          KiInsertQueueDpc(*(_QWORD *)(v8 + 24), a1, v8, 0LL, 0);
          break;
        default:
          KiTryUnwaitThread((__int64)CurrentPrcb, v8, 256LL, 0LL);
          break;
      }
      v5 = a1 + 8;
    }
  }
LABEL_15:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  return KiExitDispatcher(v25, 0, (_PROCESSOR_NUMBER)1, a2, CurrentIrql);
}
