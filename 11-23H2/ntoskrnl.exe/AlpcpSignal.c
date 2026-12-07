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

void __fastcall AlpcpSignal(__int64 a1, BOOLEAN a2)
{
  _QWORD *v2; // r15
  __int64 v5; // rdi
  __int64 v6; // rsi
  char v7; // r12
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ecx
  _QWORD *v12; // r14
  _BYTE *MiniCompletionPacket; // r14
  unsigned __int64 v14; // rbx
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // r10
  _DWORD *v17; // r9
  int v18; // eax
  bool v19; // zf
  __int64 v20; // r15
  _QWORD *v21; // r15
  unsigned __int8 v22; // cl
  _DWORD *v23; // r8
  __int64 v24; // rbp
  struct _KPRCB *v25; // rbp
  __int64 CurrentThread; // rdi
  char IsThreadRunning; // al
  __int64 v28; // rax
  bool v29; // r12
  int v30; // edx
  _QWORD *v31; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  unsigned __int64 v40; // rdi
  unsigned __int8 v41; // al
  struct _KPRCB *v42; // r9
  _DWORD *v43; // r8
  int v44; // eax
  __int64 v45; // rcx
  unsigned __int64 v46; // rcx
  __int64 v47; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  char v49; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD **)(a1 + 32);
  if ( v2 )
  {
    if ( *(_BYTE *)(a1 + 58) )
    {
      v5 = v2[6];
      v6 = v2[4];
      v7 = *(_BYTE *)(a1 + 59);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
      v11 = *(_DWORD *)(v5 + 12);
      if ( v11 >= *(_DWORD *)(v5 + 8) )
      {
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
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
            v36 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v19 = (v36 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v36;
            if ( v19 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        if ( !AlpcpQueueIoCompletion(v6, v2[5], -(__int64)(v7 != 0), 0LL, 0, 0) )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
          if ( v7 )
          {
            ++*(_DWORD *)(v5 + 20);
          }
          else
          {
            ++*(_DWORD *)(v5 + 16);
          }
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v37, v38, v39);
          v40 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v41 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && LockHandle.OldIrql <= 0xFu && v41 >= 2u )
            {
              v42 = KeGetCurrentPrcb();
              v43 = v42->SchedulerAssist;
              v44 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v19 = (v44 & v43[5]) == 0;
              v43[5] &= v44;
              if ( v19 )
              {
                KiRemoveSystemWorkPriorityKick(v42);
              }
            }
          }
          __writecr8(v40);
        }
        if ( _InterlockedCompareExchange64(v2 + 44, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v2 + 44);
        }
        KeAbPostRelease((ULONG_PTR)(v2 + 44));
      }
      else
      {
        v12 = *(_QWORD **)(v5 + 32);
        if ( v12 )
        {
          *(_QWORD *)(v5 + 32) = *v12;
        }
        MiniCompletionPacket = (_BYTE *)v12[1];
        *(_DWORD *)(v5 + 12) = v11 + 1;
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
        v14 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v15 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && LockHandle.OldIrql <= 0xFu && v15 >= 2u )
          {
            v16 = KeGetCurrentPrcb();
            v17 = v16->SchedulerAssist;
            v18 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v19 = (v18 & v17[5]) == 0;
            v17[5] &= v18;
            if ( v19 )
            {
              KiRemoveSystemWorkPriorityKick(v16);
            }
          }
        }
        __writecr8(v14);
        if ( _InterlockedCompareExchange64(v2 + 44, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v2 + 44);
        }
        KeAbPostRelease((ULONG_PTR)(v2 + 44));
        v20 = v2[5];
        if ( MiniCompletionPacket || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0)) != 0LL )
        {
          *((_QWORD *)MiniCompletionPacket + 3) = v20;
          v21 = (_QWORD *)(v6 + 8);
          *((_QWORD *)MiniCompletionPacket + 4) = -(__int64)(v7 != 0);
          *((_DWORD *)MiniCompletionPacket + 10) = 0;
          *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
          v22 = KeGetCurrentIrql();
          v49 = v22;
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu )
          {
            v23 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v22 == 2 )
            {
              LODWORD(v24) = 4;
            }
            else
            {
              v24 = (-1LL << (v22 + 1)) & 4;
            }
            v23[5] |= v24;
          }
          v25 = KeGetCurrentPrcb();
          CurrentThread = (__int64)v25->CurrentThread;
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            IsThreadRunning = KeIsThreadRunning((__int64)v25->CurrentThread);
            EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
          }
          v28 = *(_QWORD *)(CurrentThread + 1552);
          if ( !v28 )
          {
            v28 = CurrentThread;
          }
          v29 = a2 && *(_BYTE *)(*(_QWORD *)(v28 + 544) + 1850LL) == 2;
          KiAcquireKobjectLockSafe((volatile signed __int32 *)v6);
          if ( (_QWORD *)*v21 == v21
            || *(_DWORD *)(v6 + 40) >= *(_DWORD *)(v6 + 44) && !v29
            || *(_QWORD *)(CurrentThread + 232) == v6 && *(_BYTE *)(CurrentThread + 643) == 15
            || !KiWakeQueueWaiter((__int64)v25, v6, (__int64)MiniCompletionPacket) )
          {
            v30 = *(_DWORD *)(v6 + 4);
            *(_DWORD *)(v6 + 4) = v30 + 1;
            v31 = *(_QWORD **)(v6 + 32);
            if ( *v31 != v6 + 24 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)MiniCompletionPacket = v6 + 24;
            *((_QWORD *)MiniCompletionPacket + 1) = v31;
            *v31 = MiniCompletionPacket;
            *(_QWORD *)(v6 + 32) = MiniCompletionPacket;
            if ( !v30 && (_QWORD *)*v21 != v21 )
            {
              KiWakeOtherQueueWaiters((__int64)v25, v6);
            }
          }
          else
          {
            *(_QWORD *)MiniCompletionPacket = 0LL;
          }
          _InterlockedAnd((volatile signed __int32 *)v6, 0xFFFFFF7F);
          KiExitDispatcher((_DWORD)v25, a2 != 0 ? 3 : 0, 1, 0, v49);
        }
      }
    }
    else
    {
      KeReleaseSemaphoreEx(v2[31], 1, 1);
    }
  }
  else
  {
    v45 = *(_QWORD *)(a1 + 24);
    if ( v45 )
    {
      KeReleaseSemaphoreEx(v45 + 1240, 1, 1);
    }
    else
    {
      v46 = *(_QWORD *)(a1 + 40);
      if ( (v46 & 1) != 0 )
      {
        if ( v46 >= 4 )
        {
          KeSetEvent((PRKEVENT)(v46 & 0xFFFFFFFFFFFFFFFCuLL), 0, a2);
          v47 = *(_QWORD *)(a1 + 40);
          if ( (v47 & 2) != 0 )
          {
            ObfDereferenceObject((PVOID)(v47 & 0xFFFFFFFFFFFFFFFCuLL));
          }
        }
        *(_QWORD *)(a1 + 40) = 0LL;
      }
    }
  }
}
