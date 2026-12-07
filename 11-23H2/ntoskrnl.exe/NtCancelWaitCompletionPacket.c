/*
 * XREFs of NtCancelWaitCompletionPacket
 * Callers:
 *     <none>
 * Callees:
 *     IopCancelWaitCompletionPacket
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtCancelWaitCompletionPacket(HANDLE WaitCompletionPacketHandle, BOOLEAN RemoveSignaledPacket)
{
  NTSTATUS v3; // eax
  PVOID v4; // rbx
  NTSTATUS v5; // edi
  KIRQL v6; // al
  KSPIN_LOCK *v7; // rsi
  KIRQL v8; // r15
  KIRQL v9; // r14
  char v10; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // al
  unsigned __int64 OldIrql; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID Object; // [rsp+90h] [rbp+40h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Object = 0LL;
  v3 = ObReferenceObjectByHandle(
         WaitCompletionPacketHandle,
         1u,
         IopWaitCompletionPacketObjectType,
         KeGetCurrentThread()->PreviousMode,
         &Object,
         0LL);
  v4 = Object;
  v5 = v3;
  if ( v3 < 0 )
  {
    goto LABEL_23;
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Object + 12);
  v7 = (KSPIN_LOCK *)*((_QWORD *)v4 + 11);
  v8 = v6;
  if ( v7 )
  {
    ObfReferenceObjectWithTag(*((PVOID *)v4 + 11), 'tlfD');
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v4 + 12, v8);
  if ( !v7 )
  {
    v5 = STATUS_CANCELLED;
    goto LABEL_23;
  }
  KeAcquireInStackQueuedSpinLock(v7 + 8, &LockHandle);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4 + 12);
  v10 = *((_BYTE *)v4 + 104);
  v4 = Object;
  if ( v10 )
  {
    if ( *((KSPIN_LOCK **)Object + 11) == v7 )
    {
      if ( IopCancelWaitCompletionPacket(Object, RemoveSignaledPacket, v9) )
      {
        goto LABEL_14;
      }
      v14 = *((_BYTE *)v4 + 104);
      v4 = Object;
      if ( v14 )
      {
        v5 = STATUS_PENDING;
      }
    }
    else
    {
      v5 = STATUS_INVALID_STATE_TRANSITION;
    }
  }
  else
  {
    v5 = STATUS_CANCELLED;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v4 + 12, v9);
LABEL_14:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, v13);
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
      v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v20 = (v19 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
      v4 = Object;
    }
  }
  __writecr8(OldIrql);
  ObfDereferenceObjectWithTag(v7, 'tlfD');
LABEL_23:
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'tlfD');
  }
  return v5;
}
