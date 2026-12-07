/*
 * XREFs of PopFreeIrp
 * Callers:
 *     PopHandleDevicePowerIrpCompletion
 *     PopRequestCompletion
 *     PopSystemIrpCompletion
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     IoFreeIrp
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     PopFxReleasePowerIrp
 */

LONG_PTR __fastcall PopFreeIrp(PIRP Irp)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi
  void *v4; // r14
  void *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 **v10; // rax
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  _KLOCK_QUEUE_HANDLE v18[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(v18, 0, 24);
  v2 = (__int64 *)*((_QWORD *)&Irp->Tail.CompletionKey + 9 * Irp->StackCount + 10);
  v3 = v2[25];
  v4 = (void *)v2[4];
  v5 = (void *)v2[3];
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, v18);
  v9 = *v2;
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  v10 = (__int64 **)v2[1];
  if ( *(__int64 **)(v9 + 8) != v2 || *v10 != v2 )
  {
    __fastfail(3u);
  }
  PopIrpLockThread = 0LL;
  *v10 = (__int64 *)v9;
  *(_QWORD *)(v9 + 8) = v10;
  KxReleaseQueuedSpinLock((signed __int64)v18, v6, v7, v8);
  OldIrql = v18[0].OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v18[0].OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << (v18[0].OldIrql + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v3 && *((_BYTE *)v2 + 184) == 2 && *((_DWORD *)v2 + 47) == 1 )
  {
    PopFxReleasePowerIrp(v3);
  }
  else
  {
    ExFreeToNPagedLookasideList(&PopIrpDataLookaside, v2);
    IoFreeIrp(Irp);
  }
  ObfDereferenceObjectWithTag(v4, 'rIoP');
  return ObfDereferenceObjectWithTag(v5, 'rIoP');
}
