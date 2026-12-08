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
  unsigned int v8; // ecx
  _QWORD *v9; // r14
  _BYTE *MiniCompletionPacket; // r14
  unsigned __int64 v11; // rbx
  unsigned __int8 v12; // al
  struct _KPRCB *v13; // r10
  _DWORD *v14; // r9
  int v15; // eax
  bool v16; // zf
  __int64 v17; // r15
  _QWORD *v18; // r15
  unsigned __int8 v19; // cl
  _DWORD *v20; // r8
  __int64 v21; // rbp
  struct _KPRCB *v22; // rbp
  __int64 CurrentThread; // rdi
  char IsThreadRunning; // al
  __int64 v25; // rax
  bool v26; // r12
  int v27; // edx
  _QWORD *v28; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v33; // eax
  unsigned __int64 v34; // rdi
  unsigned __int8 v35; // al
  struct _KPRCB *v36; // r9
  _DWORD *v37; // r8
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  __int64 v41; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  char v43; // [rsp+A8h] [rbp+20h]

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
      v8 = *(_DWORD *)(v5 + 12);
      if ( v8 >= *(_DWORD *)(v5 + 8) )
      {
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
            v33 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v16 = (v33 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v33;
            if ( v16 )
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
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
          v34 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v35 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && LockHandle.OldIrql <= 0xFu && v35 >= 2u )
            {
              v36 = KeGetCurrentPrcb();
              v37 = v36->SchedulerAssist;
              v38 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v16 = (v38 & v37[5]) == 0;
              v37[5] &= v38;
              if ( v16 )
              {
                KiRemoveSystemWorkPriorityKick(v36);
              }
            }
          }
          __writecr8(v34);
        }
        if ( _InterlockedCompareExchange64(v2 + 44, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v2 + 44);
        }
        KeAbPostRelease((ULONG_PTR)(v2 + 44));
      }
      else
      {
        v9 = *(_QWORD **)(v5 + 32);
        if ( v9 )
        {
          *(_QWORD *)(v5 + 32) = *v9;
        }
        MiniCompletionPacket = (_BYTE *)v9[1];
        *(_DWORD *)(v5 + 12) = v8 + 1;
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
        v11 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v12 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && LockHandle.OldIrql <= 0xFu && v12 >= 2u )
          {
            v13 = KeGetCurrentPrcb();
            v14 = v13->SchedulerAssist;
            v15 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v16 = (v15 & v14[5]) == 0;
            v14[5] &= v15;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick(v13);
            }
          }
        }
        __writecr8(v11);
        if ( _InterlockedCompareExchange64(v2 + 44, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v2 + 44);
        }
        KeAbPostRelease((ULONG_PTR)(v2 + 44));
        v17 = v2[5];
        if ( MiniCompletionPacket || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0)) != 0LL )
        {
          *((_QWORD *)MiniCompletionPacket + 3) = v17;
          v18 = (_QWORD *)(v6 + 8);
          *((_QWORD *)MiniCompletionPacket + 4) = -(__int64)(v7 != 0);
          *((_DWORD *)MiniCompletionPacket + 10) = 0;
          *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
          v19 = KeGetCurrentIrql();
          v43 = v19;
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu )
          {
            v20 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v19 == 2 )
            {
              LODWORD(v21) = 4;
            }
            else
            {
              v21 = (-1LL << (v19 + 1)) & 4;
            }
            v20[5] |= v21;
          }
          v22 = KeGetCurrentPrcb();
          CurrentThread = (__int64)v22->CurrentThread;
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            IsThreadRunning = KeIsThreadRunning((__int64)v22->CurrentThread);
            EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
          }
          v25 = *(_QWORD *)(CurrentThread + 1552);
          if ( !v25 )
          {
            v25 = CurrentThread;
          }
          v26 = a2 && *(_BYTE *)(*(_QWORD *)(v25 + 544) + 1850LL) == 2;
          KiAcquireKobjectLockSafe((volatile signed __int32 *)v6);
          if ( (_QWORD *)*v18 == v18
            || *(_DWORD *)(v6 + 40) >= *(_DWORD *)(v6 + 44) && !v26
            || *(_QWORD *)(CurrentThread + 232) == v6 && *(_BYTE *)(CurrentThread + 643) == 15
            || !KiWakeQueueWaiter((__int64)v22, v6, (__int64)MiniCompletionPacket) )
          {
            v27 = *(_DWORD *)(v6 + 4);
            *(_DWORD *)(v6 + 4) = v27 + 1;
            v28 = *(_QWORD **)(v6 + 32);
            if ( *v28 != v6 + 24 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)MiniCompletionPacket = v6 + 24;
            *((_QWORD *)MiniCompletionPacket + 1) = v28;
            *v28 = MiniCompletionPacket;
            *(_QWORD *)(v6 + 32) = MiniCompletionPacket;
            if ( !v27 && (_QWORD *)*v18 != v18 )
            {
              KiWakeOtherQueueWaiters((__int64)v22, v6);
            }
          }
          else
          {
            *(_QWORD *)MiniCompletionPacket = 0LL;
          }
          _InterlockedAnd((volatile signed __int32 *)v6, 0xFFFFFF7F);
          KiExitDispatcher((_DWORD)v22, a2 != 0 ? 3 : 0, 1, 0, v43);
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
    v39 = *(_QWORD *)(a1 + 24);
    if ( v39 )
    {
      KeReleaseSemaphoreEx(v39 + 1240, 1, 1);
    }
    else
    {
      v40 = *(_QWORD *)(a1 + 40);
      if ( (v40 & 1) != 0 )
      {
        if ( v40 >= 4 )
        {
          KeSetEvent((PRKEVENT)(v40 & 0xFFFFFFFFFFFFFFFCuLL), 0, a2);
          v41 = *(_QWORD *)(a1 + 40);
          if ( (v41 & 2) != 0 )
          {
            ObfDereferenceObject((PVOID)(v41 & 0xFFFFFFFFFFFFFFFCuLL));
          }
        }
        *(_QWORD *)(a1 + 40) = 0LL;
      }
    }
  }
}
