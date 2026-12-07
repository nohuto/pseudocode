/*
 * XREFs of MiInsertNewProcess
 * Callers:
 *     MmCreateProcessAddressSpace
 *     MmInitializeHandBuiltProcess
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall MiInsertNewProcess(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // r9
  _QWORD *v6; // r8
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v6 = qword_140C65AE0;
  v7 = a1 + 248;
  if ( *(__int64 **)qword_140C65AE0 != &qword_140C65AD8 )
  {
    goto LABEL_7;
  }
  *v7 = &qword_140C65AD8;
  a1[249] = v6;
  *v6 = v7;
  qword_140C65AE0 = a1 + 248;
  if ( a2 )
  {
    v4 = *(_QWORD **)(a2 + 24);
    v8 = a1 + 148;
    if ( *v4 == a2 + 16 )
    {
      *v8 = a2 + 16;
      a1[149] = v4;
      *v4 = v8;
      *(_QWORD *)(a2 + 24) = v8;
      goto LABEL_5;
    }
LABEL_7:
    __fastfail(3u);
  }
LABEL_5:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v4, (__int64)v6, v5);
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
      v13 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
