/*
 * XREFs of KiAddThreadToReadyQueue
 * Callers:
 *     KiQueueReadyThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeQueryGroupAffinityEx
 *     KiAcquireSoftParkElectionLock
 *     KiAddThreadToScbQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiGetThreadEffectiveRankNonZero
 *     KiInsertQueueDpc
 *     KiReadGuestSchedulerAssistPriority
 *     KiScheduleSoftParkElectionIfNecessary
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall KiAddThreadToReadyQueue(struct _KPRCB *a1, __int64 a2, __int64 a3, char a4, int a5)
{
  __int64 v6; // rbx
  _BYTE *SchedulerAssist; // rax
  __int64 v9; // r15
  bool v10; // bl
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  unsigned __int64 SharedReadyQueueMask; // rdx
  _WORD *v14; // rcx
  int v15; // ebx
  __int64 Group; // rax
  __int64 v17; // rcx
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rdi
  _LIST_ENTRY *v19; // r14
  struct _LIST_ENTRY *v20; // rax
  struct _LIST_ENTRY *v21; // rcx
  struct _LIST_ENTRY *v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned __int16 v26; // dx
  unsigned __int16 *v27; // rcx
  __int64 v28; // rcx
  struct _LIST_ENTRY *v29; // rcx
  _LIST_ENTRY *v30; // rax
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rdx
  bool v33; // [rsp+68h] [rbp+20h] BYREF

  v6 = a2;
  if ( !a4 )
  {
    *(_DWORD *)(a3 + 436) = SharedUserData.TickCount.LowPart;
  }
  if ( !a2 )
  {
    v6 = *(_QWORD *)(a3 + 104);
    if ( v6 )
    {
      v6 += a1->ScbOffset;
    }
  }
  SchedulerAssist = a1->SchedulerAssist;
  if ( SchedulerAssist )
  {
    SchedulerAssist[16] = 0;
  }
  *(_BYTE *)(a3 + 388) = 1;
  v33 = 0;
  if ( v6 && (*(_DWORD *)(a3 + 120) & 0xC00) == 0 && (unsigned int)KiGetThreadEffectiveRankNonZero(a3, v6, 1, &v33) )
  {
    KiAddThreadToScbQueue((_RTL_RB_TREE *)a1, v6, a3, a5);
    return;
  }
  v9 = *(char *)(a3 + 195);
  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(a3 + 968), 0x40000u);
  }
  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    v10 = 0;
    if ( (unsigned int)KiReadGuestSchedulerAssistPriority((struct _KTHREAD *)a3, 0LL) != *(_DWORD *)(a3 + 1024) )
    {
      KxAcquireSpinLock(&KiUpdateVpThreadPriorityLock);
      v11 = (_QWORD *)(a3 + 1008);
      if ( *(_QWORD *)(a3 + 1008) == 1LL )
      {
        v12 = (_QWORD *)qword_140C425F8;
        v10 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
        if ( *(__int64 **)qword_140C425F8 != &KiUpdateVpThreadPriorityListHead )
        {
          goto LABEL_51;
        }
        *v11 = &KiUpdateVpThreadPriorityListHead;
        *(_QWORD *)(a3 + 1016) = v12;
        *v12 = v11;
        qword_140C425F8 = a3 + 1008;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&KiUpdateVpThreadPriorityLock);
      if ( v10 )
      {
        KiInsertQueueDpc((ULONG_PTR)&KiUpdateVpThreadPriorityDpc, 0LL, 0LL, 0LL, 0);
      }
    }
  }
  SharedReadyQueueMask = a1->SharedReadyQueueMask;
  if ( (*(_DWORD *)(a3 + 120) & 0x2000) == 0
    || !SharedReadyQueueMask
    || ((v14 = *(_WORD **)(a3 + 576), v15 = 0, Group = a1->Group, (unsigned __int16)Group >= *v14)
      ? (v17 = 0LL)
      : (v17 = *(_QWORD *)&v14[4 * Group + 4]),
        (SharedReadyQueueMask & v17) != SharedReadyQueueMask || v33) )
  {
    v29 = (struct _LIST_ENTRY *)(a3 + 216);
    v30 = &a1->DispatcherReadyListHead[v9];
    if ( a5 )
    {
      Flink = v30->Flink;
      if ( v30->Flink->Blink != v30 )
      {
        goto LABEL_51;
      }
      v29->Flink = Flink;
      *(_QWORD *)(a3 + 224) = v30;
      Flink->Blink = v29;
      v30->Flink = v29;
      _bittestandset(&a1->AffinitizedSelectionMask, v9);
    }
    else
    {
      Blink = v30->Blink;
      if ( Blink->Flink != v30 )
      {
        goto LABEL_51;
      }
      v29->Flink = v30;
      *(_QWORD *)(a3 + 224) = Blink;
      Blink->Flink = v29;
      v30->Blink = v29;
    }
    a1->ReadySummary |= 1 << v9;
    KiUpdateLocalReadyQueueStatisticsOnInsertion((__int64)a1, a3);
    return;
  }
  SharedReadyQueue = a1->SharedReadyQueue;
  v19 = &SharedReadyQueue->ReadyListHead[v9];
  while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
  {
    do
    {
      if ( (++v15 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait();
      }
      else
      {
        _mm_pause();
      }
    }
    while ( SharedReadyQueue->Lock );
  }
  v20 = (struct _LIST_ENTRY *)(a3 + 216);
  if ( !a5 )
  {
    v22 = v19->Blink;
    if ( v22->Flink == v19 )
    {
      v20->Flink = v19;
      *(_QWORD *)(a3 + 224) = v22;
      v22->Flink = v20;
      v19->Blink = v20;
      goto LABEL_42;
    }
LABEL_51:
    __fastfail(3u);
  }
  v21 = v19->Flink;
  if ( v19->Flink->Blink != v19 )
  {
    goto LABEL_51;
  }
  v20->Flink = v21;
  *(_QWORD *)(a3 + 224) = v19;
  v21->Blink = v20;
  v19->Flink = v20;
  _bittestandreset(&a1->AffinitizedSelectionMask, v9);
LABEL_42:
  SharedReadyQueue->ReadySummary |= 1 << v9;
  *(_DWORD *)(a3 + 536) |= 0x80000000;
  ++SharedReadyQueue->ReadyThreadCount;
  v23 = *(unsigned int *)(a3 + 84);
  *(_DWORD *)(a3 + 2288) = v23;
  SharedReadyQueue->ReadyQueueExpectedRunTime += v23;
  v24 = *(_DWORD *)(a3 + 84);
  *(_BYTE *)(a3 + 1648) = *(_BYTE *)(a3 + 512);
  *(_DWORD *)(a3 + 2292) = v24;
  v25 = *(_DWORD *)(a3 + 80);
  if ( v25 <= v24 )
  {
    v25 = v24;
  }
  *(_BYTE *)(a3 + 1650) = v25 >= KiDynamicHeteroCpuPolicyExpectedCycles;
  *(_BYTE *)(a3 + 1649) = *(_BYTE *)(a3 + 516);
  v26 = SharedReadyQueue->Group;
  *(_OWORD *)(a3 + 2304) = 0LL;
  v27 = *(unsigned __int16 **)(a3 + 576);
  *(_WORD *)(a3 + 2312) = v26;
  *(_QWORD *)(a3 + 2304) = KeQueryGroupAffinityEx(v27, v26);
  if ( *(_DWORD *)(a3 + 2292) > (unsigned int)KeSoftParkedQueueThreshold )
  {
    *(_DWORD *)(a3 + 2292) = KeSoftParkedQueueThreshold;
  }
  KiAcquireSoftParkElectionLock((__int64)SharedReadyQueue);
  *(_QWORD *)(a3 + 2296) = SharedReadyQueue->SoftParkElectionGeneration;
  ++SharedReadyQueue->SoftParkElectionThreadCount;
  SharedReadyQueue->SoftParkElectionRunTime += *(unsigned int *)(a3 + 2292);
  SharedReadyQueue->SoftParkElectionAffinityStats.AffinitySummary |= *(_QWORD *)(a3 + 2304);
  v28 = *(unsigned __int8 *)(a3 + 1649) + 8 * (*(unsigned __int8 *)(a3 + 1650) + 2LL * *(unsigned __int8 *)(a3 + 1648));
  SharedReadyQueue->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v28] += *(unsigned int *)(a3 + 2292);
  KiScheduleSoftParkElectionIfNecessary((__int64)SharedReadyQueue);
  _InterlockedAnd64((volatile signed __int64 *)&SharedReadyQueue->SoftParkElectionLock, 0LL);
  _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
}
