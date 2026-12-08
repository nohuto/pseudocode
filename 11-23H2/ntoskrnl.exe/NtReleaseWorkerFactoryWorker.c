/*
 * XREFs of NtReleaseWorkerFactoryWorker
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceEnqueueWork
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpWorkerFactoryCheckCreate
 *     IopAllocateMiniCompletionPacket
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReleaseWorkerFactoryWorker(HANDLE WorkerFactoryHandle)
{
  NTSTATUS result; // eax
  unsigned __int64 *v2; // r8
  unsigned __int8 CurrentIrql; // dl
  __int64 v4; // r14
  _QWORD *v5; // rdx
  __int64 *v6; // rdx
  char v7; // bl
  __int64 v8; // rcx
  int v9; // eax
  NTSTATUS v10; // r12d
  __int64 v11; // rax
  __int64 Next; // rax
  unsigned __int64 OldIrql; // rdi
  __int64 v14; // rbx
  struct _LIST_ENTRY *MiniCompletionPacket; // rdi
  _KQUEUE *v16; // rbx
  LIST_ENTRY *p_WaitListHead; // rsi
  unsigned __int8 v18; // r15
  struct _KPRCB *v19; // r14
  __int64 CurrentThread; // r13
  _DWORD *SchedulerAssist; // r10
  int v22; // r11d
  _DWORD *v23; // r8
  LONG SignalState; // edx
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int8 Lock; // cl
  unsigned __int8 v27; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v29; // r9
  int v30; // eax
  bool v31; // zf
  char IsThreadRunning; // al
  signed __int32 v33[8]; // [rsp+0h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v34; // [rsp+30h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+10h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  memset(&v34, 0, sizeof(v34));
  Object = 0LL;
  result = ObReferenceObjectByHandle(
             WorkerFactoryHandle,
             1u,
             ExpWorkerFactoryObjectType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
  if ( result < 0 )
  {
    return result;
  }
  v2 = (unsigned __int64 *)*((_QWORD *)Object + 2);
  v34.LockQueue.Lock = v2;
  v34.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  LODWORD(v4) = 4;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      v22 = 4;
    }
    else
    {
      v22 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v22;
  }
  v34.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v34, (volatile __int64 *)v2);
  }
  else
  {
    v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v2, (__int64)&v34);
    if ( v5 )
    {
      KxWaitForLockOwnerShip(&v34, v5);
    }
  }
  v6 = (__int64 *)Object;
  v7 = 0;
  v8 = *((_QWORD *)Object + 2);
  if ( *(_BYTE *)(v8 + 33) )
  {
    v10 = STATUS_ABANDONED;
  }
  else
  {
    v9 = *(_DWORD *)(v8 + 24);
    if ( v9 == -1 )
    {
      v10 = STATUS_UNSUCCESSFUL;
    }
    else
    {
      v10 = 0;
      *(_DWORD *)(v8 + 24) = v9 + 1;
      v11 = v6[2];
      if ( !*(_BYTE *)(v11 + 32) )
      {
        *(_BYTE *)(v11 + 32) = 1;
        v7 = 1;
        if ( (v6[51] & 0x200) != 0 )
        {
          ExpLeaveWorkerFactoryAwayMode(v6);
        }
      }
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
  {
    _m_prefetchw(&v34);
    Next = (__int64)v34.LockQueue.Next;
    if ( !v34.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v34.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&v34) == &v34 )
      {
        goto LABEL_14;
      }
      Next = KxWaitForLockChainValid(&v34);
    }
    v34.LockQueue.Next = 0LL;
    Lock = (unsigned __int8)v34.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), (__int64)v34.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v33, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_14;
  }
  KiReleaseQueuedSpinLockInstrumented(&v34, retaddr);
LABEL_14:
  OldIrql = v34.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v27 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && v34.OldIrql <= 0xFu && v27 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v29 = CurrentPrcb->SchedulerAssist;
      v30 = ~(unsigned __int16)(-1LL << (v34.OldIrql + 1));
      v31 = (v30 & v29[5]) == 0;
      v29[5] &= v30;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v7 )
  {
    v14 = *((_QWORD *)Object + 2);
    MiniCompletionPacket = *(struct _LIST_ENTRY **)(v14 + 16);
    v16 = *(_KQUEUE **)(v14 + 8);
    if ( MiniCompletionPacket
      || (MiniCompletionPacket = (struct _LIST_ENTRY *)IopAllocateMiniCompletionPacket(1, 0)) != 0LL )
    {
      MiniCompletionPacket[1].Blink = 0LL;
      MiniCompletionPacket[2].Flink = 0LL;
      LODWORD(MiniCompletionPacket[2].Blink) = 0;
      MiniCompletionPacket[3].Flink = 0LL;
      p_WaitListHead = &v16->Header.WaitListHead;
      v18 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu )
      {
        v23 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v18 != 2 )
        {
          v4 = (-1LL << (v18 + 1)) & 4;
        }
        v23[5] |= v4;
      }
      v19 = KeGetCurrentPrcb();
      CurrentThread = (__int64)v19->CurrentThread;
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        IsThreadRunning = KeIsThreadRunning(v19->CurrentThread);
        EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
      }
      KiAcquireKobjectLockSafe(&v16->Header.Lock);
      if ( p_WaitListHead->Flink == p_WaitListHead
        || v16->CurrentCount >= v16->MaximumCount
        || *(_KQUEUE **)(CurrentThread + 232) == v16 && *(_BYTE *)(CurrentThread + 643) == 15
        || !KiWakeQueueWaiter(v19, v16, (__int64)MiniCompletionPacket) )
      {
        SignalState = v16->Header.SignalState;
        v16->Header.SignalState = SignalState + 1;
        Blink = v16->EntryListHead.Blink;
        if ( Blink->Flink != &v16->EntryListHead )
        {
          __fastfail(3u);
        }
        MiniCompletionPacket->Flink = &v16->EntryListHead;
        MiniCompletionPacket->Blink = Blink;
        Blink->Flink = MiniCompletionPacket;
        v16->EntryListHead.Blink = MiniCompletionPacket;
        if ( !SignalState && p_WaitListHead->Flink != p_WaitListHead )
        {
          KiWakeOtherQueueWaiters((__int64)v19, (__int64)v16);
        }
      }
      else
      {
        MiniCompletionPacket->Flink = 0LL;
      }
      _InterlockedAnd(&v16->Header.Lock, 0xFFFFFF7F);
      KiExitDispatcher(v19, 0, (_PROCESSOR_NUMBER)1, 0, v18);
    }
    ExpWorkerFactoryCheckCreate((__int64 *)Object, 0LL, 0);
  }
  ObfDereferenceObjectWithTag(Object, 'tlfD');
  return v10;
}
