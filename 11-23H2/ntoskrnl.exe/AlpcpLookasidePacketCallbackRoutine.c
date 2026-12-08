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
  int v7; // eax
  int v8; // eax
  __int64 v9; // rax
  unsigned __int64 OldIrql; // rbp
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  void *v16; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v2 = Context[2];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  while ( 1 )
  {
    v6 = 0LL;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
    v7 = *(_DWORD *)(v2 + 16);
    if ( v7 )
    {
      *(_DWORD *)(v2 + 16) = v7 - 1;
    }
    else
    {
      v8 = *(_DWORD *)(v2 + 20);
      if ( v8 )
      {
        v6 = -1LL;
        *(_DWORD *)(v2 + 20) = v8 - 1;
      }
      else
      {
        v9 = *(_QWORD *)(v2 + 32);
        MiniPacket = 0LL;
        --*(_DWORD *)(v2 + 12);
        *Context = v9;
        *(_QWORD *)(v2 + 32) = Context;
        if ( !*(_DWORD *)(v2 + 12) && *(_DWORD *)(v2 + 24) )
        {
          v3 = 1;
        }
      }
    }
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
        v14 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v15 = (v14 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v14;
        if ( v15 )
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
      v16 = *(void **)(v2 + 40);
      AlpcpQueueIoCompletion((__int64)v16, *(_QWORD *)(v2 + 48), v6, MiniPacket, 0, 0);
      ObfDereferenceObjectWithTag(v16, 'tlfD');
      break;
    }
  }
  if ( v3 )
  {
    AlpcpDeferredFreeCompletionPacketLookaside((PIO_MINI_COMPLETION_PACKET_USER *)v2);
  }
}
