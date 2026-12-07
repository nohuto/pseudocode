/*
 * XREFs of AlpcpLookasidePacketCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpDeferredFreeCompletionPacketLookaside
 *     AlpcpQueueIoCompletion
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

void __fastcall AlpcpLookasidePacketCallbackRoutine(_IO_MINI_COMPLETION_PACKET_USER *MiniPacket, _QWORD *Context)
{
  __int64 v2; // rbx
  int v3; // r14d
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  unsigned __int64 OldIrql; // rbp
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  void *v19; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v2 = Context[2];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  while ( 1 )
  {
    v6 = 0LL;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
    v10 = *(_DWORD *)(v2 + 16);
    if ( v10 )
    {
      *(_DWORD *)(v2 + 16) = v10 - 1;
    }
    else
    {
      v11 = *(_DWORD *)(v2 + 20);
      if ( v11 )
      {
        v6 = -1LL;
        *(_DWORD *)(v2 + 20) = v11 - 1;
      }
      else
      {
        v12 = *(_QWORD *)(v2 + 32);
        MiniPacket = 0LL;
        --*(_DWORD *)(v2 + 12);
        *Context = v12;
        *(_QWORD *)(v2 + 32) = Context;
        if ( !*(_DWORD *)(v2 + 12) && *(_DWORD *)(v2 + 24) )
        {
          v3 = 1;
        }
      }
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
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
        v17 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v18 = (v17 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v17;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( !MiniPacket )
    {
      break;
    }
    if ( ObReferenceObjectSafeWithTag(*(PVOID *)(v2 + 40), 'tlfD') )
    {
      v19 = *(void **)(v2 + 40);
      AlpcpQueueIoCompletion((__int64)v19, *(_QWORD *)(v2 + 48), v6, MiniPacket, 0, 0);
      ObfDereferenceObjectWithTag(v19, 'tlfD');
      break;
    }
  }
  if ( v3 )
  {
    AlpcpDeferredFreeCompletionPacketLookaside((PIO_MINI_COMPLETION_PACKET_USER *)v2);
  }
}
