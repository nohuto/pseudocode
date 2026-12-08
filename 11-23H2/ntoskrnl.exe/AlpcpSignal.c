/*
 * XREFs of AlpcpSignal
 * Callers:
 *     AlpciSendDeferredMessageBeforeWait
 *     AlpcpCompleteDeferSignalRequest
 *     AlpcpSignalAndWait
 *     NtAlpcSendWaitReceivePort
 * Callees:
 *     AlpcpQueueIoCompletion
 *     EtwTraceEnqueueWork
 *     ExfReleasePushLockShared
 *     IopAllocateMiniCompletionPacket
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KeIsThreadRunning
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRemoveSystemWorkPriorityKick
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObject
 */

void __fastcall AlpcpSignal(__int64 a1, BOOLEAN a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v6; // rdi
  _KQUEUE *v7; // rsi
  char v8; // r12
  unsigned int v9; // ecx
  _QWORD *v10; // r14
  struct _LIST_ENTRY *MiniCompletionPacket; // r14
  unsigned __int64 v12; // rbx
  unsigned __int8 v13; // al
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r9
  int v16; // eax
  bool v17; // zf
  struct _LIST_ENTRY *v18; // r15
  LIST_ENTRY *p_WaitListHead; // r15
  unsigned __int8 v20; // cl
  _DWORD *v21; // r8
  __int64 v22; // rbp
  struct _KPRCB *v23; // rbp
  __int64 CurrentThread; // rdi
  char IsThreadRunning; // al
  __int64 v26; // rax
  bool v27; // r12
  LONG SignalState; // edx
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v34; // eax
  unsigned __int64 v35; // rdi
  unsigned __int8 v36; // al
  struct _KPRCB *v37; // r9
  _DWORD *v38; // r8
  int v39; // eax
  __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  __int64 v42; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int8 v44; // [rsp+A8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    if ( *(_BYTE *)(a1 + 58) )
    {
      v6 = *(_QWORD *)(v3 + 48);
      v7 = *(_KQUEUE **)(v3 + 32);
      v8 = *(_BYTE *)(a1 + 59);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
      v9 = *(_DWORD *)(v6 + 12);
      if ( v9 >= *(_DWORD *)(v6 + 8) )
      {
        KxReleaseQueuedSpinLock(&LockHandle);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && LockHandle.OldIrql <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v34 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v17 = (v34 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v34;
            if ( v17 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        if ( !AlpcpQueueIoCompletion((__int64)v7, *(_QWORD *)(v3 + 40), -(__int64)(v8 != 0), 0LL, 0, 0) )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
          if ( v8 )
          {
            ++*(_DWORD *)(v6 + 20);
          }
          else
          {
            ++*(_DWORD *)(v6 + 16);
          }
          KxReleaseQueuedSpinLock(&LockHandle);
          v35 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v36 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && LockHandle.OldIrql <= 0xFu && v36 >= 2u )
            {
              v37 = KeGetCurrentPrcb();
              v38 = v37->SchedulerAssist;
              v39 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v17 = (v39 & v38[5]) == 0;
              v38[5] &= v39;
              if ( v17 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v37);
              }
            }
          }
          __writecr8(v35);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v3 + 352));
        }
        KeAbPostRelease(v3 + 352);
      }
      else
      {
        v10 = *(_QWORD **)(v6 + 32);
        if ( v10 )
        {
          *(_QWORD *)(v6 + 32) = *v10;
        }
        MiniCompletionPacket = (struct _LIST_ENTRY *)v10[1];
        *(_DWORD *)(v6 + 12) = v9 + 1;
        KxReleaseQueuedSpinLock(&LockHandle);
        v12 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v13 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && LockHandle.OldIrql <= 0xFu && v13 >= 2u )
          {
            v14 = KeGetCurrentPrcb();
            v15 = v14->SchedulerAssist;
            v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v17 = (v16 & v15[5]) == 0;
            v15[5] &= v16;
            if ( v17 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v14);
            }
          }
        }
        __writecr8(v12);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v3 + 352));
        }
        KeAbPostRelease(v3 + 352);
        v18 = *(struct _LIST_ENTRY **)(v3 + 40);
        if ( MiniCompletionPacket
          || (MiniCompletionPacket = (struct _LIST_ENTRY *)IopAllocateMiniCompletionPacket(1, 0)) != 0LL )
        {
          MiniCompletionPacket[1].Blink = v18;
          p_WaitListHead = &v7->Header.WaitListHead;
          MiniCompletionPacket[2].Flink = (struct _LIST_ENTRY *)-(__int64)(v8 != 0);
          LODWORD(MiniCompletionPacket[2].Blink) = 0;
          MiniCompletionPacket[3].Flink = 0LL;
          v20 = KeGetCurrentIrql();
          v44 = v20;
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu )
          {
            v21 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v20 == 2 )
            {
              LODWORD(v22) = 4;
            }
            else
            {
              v22 = (-1LL << (v20 + 1)) & 4;
            }
            v21[5] |= v22;
          }
          v23 = KeGetCurrentPrcb();
          CurrentThread = (__int64)v23->CurrentThread;
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            IsThreadRunning = KeIsThreadRunning(v23->CurrentThread);
            EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
          }
          v26 = *(_QWORD *)(CurrentThread + 1552);
          if ( !v26 )
          {
            v26 = CurrentThread;
          }
          v27 = a2 && *(_BYTE *)(*(_QWORD *)(v26 + 544) + 1850LL) == 2;
          KiAcquireKobjectLockSafe(&v7->Header.Lock);
          if ( p_WaitListHead->Flink == p_WaitListHead
            || v7->CurrentCount >= v7->MaximumCount && !v27
            || *(_KQUEUE **)(CurrentThread + 232) == v7 && *(_BYTE *)(CurrentThread + 643) == 15
            || !KiWakeQueueWaiter(v23, v7, (__int64)MiniCompletionPacket) )
          {
            SignalState = v7->Header.SignalState;
            v7->Header.SignalState = SignalState + 1;
            Blink = v7->EntryListHead.Blink;
            if ( Blink->Flink != &v7->EntryListHead )
            {
              __fastfail(3u);
            }
            MiniCompletionPacket->Flink = &v7->EntryListHead;
            MiniCompletionPacket->Blink = Blink;
            Blink->Flink = MiniCompletionPacket;
            v7->EntryListHead.Blink = MiniCompletionPacket;
            if ( !SignalState && p_WaitListHead->Flink != p_WaitListHead )
            {
              KiWakeOtherQueueWaiters((__int64)v23, (__int64)v7);
            }
          }
          else
          {
            MiniCompletionPacket->Flink = 0LL;
          }
          _InterlockedAnd(&v7->Header.Lock, 0xFFFFFF7F);
          KiExitDispatcher(v23, a2 != 0 ? 3 : 0, (_PROCESSOR_NUMBER)1, 0, v44);
        }
      }
    }
    else
    {
      KeReleaseSemaphoreEx(*(_KSEMAPHORE **)(v3 + 248), 1, 1);
    }
  }
  else
  {
    v40 = *(_QWORD *)(a1 + 24);
    if ( v40 )
    {
      KeReleaseSemaphoreEx((_KSEMAPHORE *)(v40 + 1240), 1, 1);
    }
    else
    {
      v41 = *(_QWORD *)(a1 + 40);
      if ( (v41 & 1) != 0 )
      {
        if ( v41 >= 4 )
        {
          KeSetEvent((PRKEVENT)(v41 & 0xFFFFFFFFFFFFFFFCuLL), 0, a2);
          v42 = *(_QWORD *)(a1 + 40);
          if ( (v42 & 2) != 0 )
          {
            ObfDereferenceObject((PVOID)(v42 & 0xFFFFFFFFFFFFFFFCuLL));
          }
        }
        *(_QWORD *)(a1 + 40) = 0LL;
      }
    }
  }
}
