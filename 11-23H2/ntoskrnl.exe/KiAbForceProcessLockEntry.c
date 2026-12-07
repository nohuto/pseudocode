/*
 * XREFs of KiAbForceProcessLockEntry
 * Callers:
 *     KeAbMarkCrossThreadReleasable
 * Callees:
 *     KiAbCpuBoostOwners
 *     KiAbEntryGetCpuPriorityKey
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryUpdateWaiterTreePosition
 *     KiAbIoBoostOwners
 *     KiAbOwnerComputeCpuPriorityKey
 *     KiAbTryIncrementIoWaiterCounts
 *     KiProcessDeferredReadyList
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall KiAbForceProcessLockEntry(unsigned __int8 *a1)
{
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r15
  _RTL_RB_TREE *LockedHeadEntry; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rax
  __int64 v12; // rax
  char v13; // si
  char v14; // al
  char v15; // dl
  char CpuPriorityKey; // di
  int v17; // r10d
  _KLOCK_QUEUE_HANDLE v18; // [rsp+30h] [rbp-38h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF

  v19 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v11) = 4;
    if ( CurrentIrql != 2 )
    {
      v11 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v11;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  memset(&v18, 0, sizeof(v18));
  LockedHeadEntry = KiAbEntryGetLockedHeadEntry((__int64)a1, 1, &v18);
  v8 = (__int64)LockedHeadEntry;
  if ( LockedHeadEntry )
  {
    if ( !a1[17] )
    {
LABEL_4:
      KxReleaseQueuedSpinLock((signed __int64)&v18, v5, v6, v7);
      goto LABEL_5;
    }
    if ( a1 != (unsigned __int8 *)LockedHeadEntry )
    {
      KiAbEntryUpdateWaiterTreePosition((__int64)a1, LockedHeadEntry);
    }
    v12 = *(_QWORD *)(v8 + 56);
    if ( v12 )
    {
      v13 = *(_BYTE *)(v12 + 24);
    }
    else
    {
      v13 = 30;
    }
    if ( !*(_BYTE *)(v8 + 17) )
    {
      v14 = KiAbOwnerComputeCpuPriorityKey(v8);
      v15 = v13;
      if ( v14 < v13 )
      {
        v15 = v14;
      }
      v13 = v15;
    }
    KiAbTryIncrementIoWaiterCounts(a1, v8);
    CpuPriorityKey = KiAbEntryGetCpuPriorityKey(a1);
    if ( v13 < CpuPriorityKey )
    {
      if ( !v17 )
      {
LABEL_25:
        KiAbCpuBoostOwners(v8, CpuPriorityKey, (int)&v19, 0, (__int64)&CurrentPrcb->AbSelfIoBoostsList);
        goto LABEL_4;
      }
    }
    else if ( !v17 )
    {
      goto LABEL_4;
    }
    KiAbIoBoostOwners(v8, v17, (unsigned int)&v19, 0, (__int64)&CurrentPrcb->AbSelfIoBoostsList);
    goto LABEL_25;
  }
LABEL_5:
  LOBYTE(v6) = CurrentIrql;
  return KiProcessDeferredReadyList(CurrentPrcb, &v19, v6);
}
