/*
 * XREFs of ExpDeleteWorkerFactory
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMiniCompletionPacket
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 */

void __fastcall ExpDeleteWorkerFactory(PVOID *a1)
{
  KSPIN_LOCK *v2; // rcx
  _QWORD *v3; // rax
  void *v4; // rsi
  char v5; // bp
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE v15; // [rsp+20h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)a1[2];
  memset(&v15, 0, sizeof(v15));
  KeAcquireInStackQueuedSpinLock(v2, &v15);
  *((_BYTE *)a1[2] + 34) = 1;
  v3 = a1[2];
  v4 = (void *)v3[1];
  v5 = *((_BYTE *)v3 + 32);
  KxReleaseQueuedSpinLock((signed __int64)&v15, v6, v7, v8);
  OldIrql = v15.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v15.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (v15.OldIrql + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  ObfDereferenceObjectWithTag(a1[6], 'fWxE');
  ObCloseHandle(a1[5], 0);
  ObfDereferenceObjectWithTag(v4, 'tlfD');
  if ( !v5 )
  {
    IoFreeMiniCompletionPacket(*((PIO_MINI_COMPLETION_PACKET_USER *)a1[2] + 2));
    ExFreePoolWithTag(a1[2], 0);
  }
}
