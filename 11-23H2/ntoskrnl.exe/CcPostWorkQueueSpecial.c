/*
 * XREFs of CcPostWorkQueueSpecial
 * Callers:
 *     CcQueueLazyWriteScanThreadForVolume
 * Callees:
 *     CcPerfLogWorkItemEnqueue
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcPostWorkQueueSpecial(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  _QWORD *v4; // rbx
  __int64 v5; // rsi
  char v6; // bp
  int v8; // eax
  char v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r10
  int v20; // eax
  bool v21; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 152);
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 144);
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 128);
    v9 = v8 == 2 || v8 == 4;
    CcPerfLogWorkItemEnqueue(a2, a1, 0, v9);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
  if ( !*(_BYTE *)(v3 + 196) )
  {
    v13 = (_QWORD *)(v5 + 1544);
    v14 = *(__int64 **)(v5 + 1544);
    if ( v14 != (__int64 *)(v5 + 1544) )
    {
      v4 = *(_QWORD **)(v5 + 1544);
      v15 = *v14;
      if ( (_QWORD *)v4[1] != v13 || *(_QWORD **)(v15 + 8) != v4 )
      {
        __fastfail(3u);
      }
      *v13 = v15;
      *(_QWORD *)(v15 + 8) = v13;
      v6 = 1;
      CcReferencePartitionAndPrivateVolumeCacheMap(v2, v5);
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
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
      v20 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v21 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v4 )
  {
    *v4 = 0LL;
    v4[6] = a1;
    ExQueueWorkItemToPartition(v4, 0, *(_DWORD *)(v3 + 24), *(_QWORD *)(v2 + 8));
  }
  return v6;
}
