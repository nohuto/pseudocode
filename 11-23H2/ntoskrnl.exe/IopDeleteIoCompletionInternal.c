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
  __int64 v6; // rbx
  unsigned __int64 OldIrql; // rdi
  _QWORD *v8; // rdi
  _QWORD *v9; // rcx
  __int64 v10; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  _KLOCK_QUEUE_HANDLE v16; // [rsp+20h] [rbp-28h] BYREF

  memset(&v16, 0, sizeof(v16));
  if ( a2 )
  {
    KeAcquireInStackQueuedSpinLock(a1 + 8, &v16);
    v4 = 0;
    *((_BYTE *)a1 + 72) = 1;
  }
  else
  {
    v4 = 1;
  }
  v5 = KeRundownQueueEx((unsigned __int64)a1, v4);
  v6 = v5;
  if ( v5 )
  {
    v8 = (_QWORD *)v5;
    **(_QWORD **)(v5 + 8) = 0LL;
    do
    {
      v9 = v8;
      v8 = (_QWORD *)*v8;
      *v9 = 0LL;
      if ( *((_BYTE *)v9 + 16) == 2 )
      {
        v10 = v9[1];
        if ( v8 )
        {
          v8[1] = v10;
        }
        else
        {
          *(_QWORD *)(v6 + 8) = v10;
        }
        if ( (_QWORD *)v6 == v9 )
        {
          v6 = (__int64)v8;
        }
        IopFreeWaitCompletionPacket(v9, a1);
      }
    }
    while ( v8 );
  }
  if ( a2 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&v16);
    OldIrql = v16.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v16.OldIrql <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = ~(unsigned __int16)(-1LL << (v16.OldIrql + 1));
        v15 = (v14 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v14;
        if ( v15 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  if ( v6 )
  {
    IopFreeCompletionListPackets(v6);
  }
}
