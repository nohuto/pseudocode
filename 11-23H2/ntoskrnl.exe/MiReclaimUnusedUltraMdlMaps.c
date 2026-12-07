/*
 * XREFs of MiReclaimUnusedUltraMdlMaps
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiDeleteUltraMapContext
 *     RtlpInterlockedPopEntrySList
 */

void MiReclaimUnusedUltraMdlMaps()
{
  int v0; // ebp
  unsigned int v1; // ebx
  unsigned int v2; // esi
  unsigned __int64 v3; // rdi
  PSLIST_ENTRY v4; // rax
  PSLIST_ENTRY v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  v1 = 0;
  if ( KeNumberNodes )
  {
    do
    {
      v2 = 0;
      v3 = (unsigned __int64)v1 << 9;
      do
      {
        while ( *(_WORD *)(v3 + qword_140C685F8) > 2u )
        {
          v4 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(qword_140C685F8 + ((8LL * v1 + v2) << 6)));
          v5 = v4;
          if ( !v4 )
          {
            break;
          }
          ++v0;
          MiDeleteUltraMapContext((__int64)(&v4->Next + 1), 3u);
          ExFreePoolWithTag(v5, 0);
        }
        ++v2;
        v3 += 64LL;
      }
      while ( v2 < 8 );
      ++v1;
    }
    while ( v1 < (unsigned __int16)KeNumberNodes );
    if ( v0 )
    {
      KeAcquireInStackQueuedSpinLock(&qword_140C685B0, &LockHandle);
      dword_140C685F0 -= v0;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v6, v7, v8);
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
  }
}
