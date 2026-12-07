/*
 * XREFs of ?RmpPartitionTableFindActivePartition@@YAPEAU_RM_PARTITION@@PEAU_RM_PARTITION_TABLE@@PEAX@Z
 * Callers:
 *     ?RmpResourceCheckDestroyPartitionForAcquire@@YAKPEAU_RM_RESOURCE_SET@@@Z
 * Callees:
 *     ?RmpPartitionTableFindPartitionInternal@@YAPEAU_RM_PARTITION@@PEAU_RM_PARTITION_TABLE@@PEAXK@Z
 */

struct _RM_PARTITION *__fastcall RmpPartitionTableFindActivePartition(_RTL_SRWLOCK *a1, void *a2)
{
  PVOID Ptr; // rdi
  struct _RM_PARTITION *PartitionInternal; // rax
  struct _RM_PARTITION *v5; // rdi

  Ptr = a2;
  if ( a2 == (void *)-2LL )
  {
    Ptr = a1[6].Ptr;
  }
  RtlAcquireSRWLockShared(a1);
  PartitionInternal = RmpPartitionTableFindPartitionInternal((struct _RM_PARTITION_TABLE *)a1, Ptr, 2);
  v5 = PartitionInternal;
  if ( PartitionInternal && _InterlockedIncrement64((volatile signed __int64 *)PartitionInternal) <= 1 )
  {
    __fastfail(0xEu);
  }
  RtlReleaseSRWLockShared(a1);
  return v5;
}
