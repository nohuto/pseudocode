/*
 * XREFs of CcPostWorkQueueRegular
 * Callers:
 *     CcPostWorkQueue
 * Callees:
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcPerfLogWorkItemEnqueue
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcPostWorkQueueRegular(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  __int64 v5; // r13
  int v8; // eax
  char v9; // r9
  __int64 *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r8
  _DWORD *SchedulerAssist; // r11
  int v20; // eax
  bool v21; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 152);
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 144);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 128);
    v9 = v8 == 2 || v8 == 4;
    CcPerfLogWorkItemEnqueue(a2, a1, 0, v9);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
  if ( *(_DWORD *)(a1 + 128) == 3 && *(_QWORD *)(v3 + 104) != v3 + 104 )
  {
    v10 = *(__int64 **)(v2 + 1056);
    if ( ((unsigned __int64)v10 >= *(_QWORD *)(v2 + 1080) >> 2
       || (unsigned __int64)v10 > *(_QWORD *)(**(_QWORD **)(v2 + 8) + 17216LL) >> 1)
      && !CcIsWriteBehindThreadpoolAtLowPriority(v2) )
    {
      *(_BYTE *)(v3 + 224) = 1;
    }
  }
  v13 = *(__int64 **)(a2 + 8);
  if ( *v13 != a2 )
  {
    goto LABEL_31;
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = v13;
  *v13 = a1;
  *(_QWORD *)(a2 + 8) = a1;
  if ( !*(_BYTE *)(v3 + 196) )
  {
    v14 = (_QWORD *)(v3 + 56);
    v10 = *(__int64 **)(v3 + 56);
    if ( v10 != (__int64 *)(v3 + 56)
      && (*(_DWORD *)(a1 + 128) != 2 || (unsigned int)(*(_DWORD *)(v3 + 188) + 1) <= *(_DWORD *)(v2 + 1288)) )
    {
      v4 = *(_QWORD **)(v3 + 56);
      v15 = *v10;
      if ( (_QWORD *)v10[1] == v14 && *(__int64 **)(v15 + 8) == v10 )
      {
        *v14 = v15;
        *(_QWORD *)(v15 + 8) = v14;
        ++*(_DWORD *)(v3 + 48);
        CcReferencePartitionAndPrivateVolumeCacheMap(v2, v5);
        goto LABEL_21;
      }
LABEL_31:
      __fastfail(3u);
    }
  }
LABEL_21:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v10, v11, v12);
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
    ExQueueWorkItemToPartition(v4, 0, *(_DWORD *)(v3 + 24), *(_QWORD *)(v2 + 8));
  }
}
