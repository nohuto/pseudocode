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
  __int64 v5; // rbx
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v8; // rax
  __int64 v9; // rax
  char v10; // si
  char v11; // al
  char v12; // dl
  char CpuPriorityKey; // di
  int v14; // r10d
  _KLOCK_QUEUE_HANDLE v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF

  v16 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v8) = 4;
    if ( CurrentIrql != 2 )
    {
      v8 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v8;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  memset(&v15, 0, sizeof(v15));
  LockedHeadEntry = KiAbEntryGetLockedHeadEntry((__int64)a1, 1, &v15);
  v5 = (__int64)LockedHeadEntry;
  if ( LockedHeadEntry )
  {
    if ( !a1[17] )
    {
LABEL_4:
      KxReleaseQueuedSpinLock(&v15);
      goto LABEL_5;
    }
    if ( a1 != (unsigned __int8 *)LockedHeadEntry )
    {
      KiAbEntryUpdateWaiterTreePosition((__int64)a1, LockedHeadEntry);
    }
    v9 = *(_QWORD *)(v5 + 56);
    if ( v9 )
    {
      v10 = *(_BYTE *)(v9 + 24);
    }
    else
    {
      v10 = 30;
    }
    if ( !*(_BYTE *)(v5 + 17) )
    {
      v11 = KiAbOwnerComputeCpuPriorityKey(v5);
      v12 = v10;
      if ( v11 < v10 )
      {
        v12 = v11;
      }
      v10 = v12;
    }
    KiAbTryIncrementIoWaiterCounts(a1, v5);
    CpuPriorityKey = KiAbEntryGetCpuPriorityKey(a1);
    if ( v10 < CpuPriorityKey )
    {
      if ( !v14 )
      {
LABEL_25:
        KiAbCpuBoostOwners(v5, CpuPriorityKey, (int)&v16, 0, (__int64)&CurrentPrcb->AbSelfIoBoostsList);
        goto LABEL_4;
      }
    }
    else if ( !v14 )
    {
      goto LABEL_4;
    }
    KiAbIoBoostOwners(v5, v14, (unsigned __int64)&v16, 0LL, &CurrentPrcb->AbSelfIoBoostsList);
    goto LABEL_25;
  }
LABEL_5:
  KiProcessDeferredReadyList((__int64)CurrentPrcb, &v16, CurrentIrql);
  return result;
}
