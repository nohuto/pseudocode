/*
 * XREFs of IopDeleteIoCompletionInternal
 * Callers:
 *     IopCloseIoCompletion
 *     IopDeleteIoCompletion
 * Callees:
 *     IopFreeCompletionListPackets
 *     IopFreeWaitCompletionPacket
 *     KeAcquireInStackQueuedSpinLock
 *     KeRundownQueueEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall IopDeleteIoCompletionInternal(KSPIN_LOCK *a1, char a2)
{
  char v4; // dl
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  unsigned __int64 OldIrql; // rdi
  _QWORD *v11; // rdi
  _QWORD *v12; // rcx
  __int64 v13; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  _KLOCK_QUEUE_HANDLE v19; // [rsp+20h] [rbp-28h] BYREF

  memset(&v19, 0, sizeof(v19));
  if ( a2 )
  {
    KeAcquireInStackQueuedSpinLock(a1 + 8, &v19);
    v4 = 0;
    *((_BYTE *)a1 + 72) = 1;
  }
  else
  {
    v4 = 1;
  }
  v5 = KeRundownQueueEx((unsigned __int64)a1, v4);
  v9 = v5;
  if ( v5 )
  {
    v11 = (_QWORD *)v5;
    **(_QWORD **)(v5 + 8) = 0LL;
    do
    {
      v12 = v11;
      v11 = (_QWORD *)*v11;
      *v12 = 0LL;
      if ( *((_BYTE *)v12 + 16) == 2 )
      {
        v13 = v12[1];
        if ( v11 )
        {
          v11[1] = v13;
        }
        else
        {
          *(_QWORD *)(v9 + 8) = v13;
        }
        if ( (_QWORD *)v9 == v12 )
        {
          v9 = (__int64)v11;
        }
        IopFreeWaitCompletionPacket(v12, a1);
      }
    }
    while ( v11 );
  }
  if ( a2 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&v19, v6, v7, v8);
    OldIrql = v19.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v19.OldIrql <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << (v19.OldIrql + 1));
        v18 = (v17 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v17;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  if ( v9 )
  {
    IopFreeCompletionListPackets(v9);
  }
}
