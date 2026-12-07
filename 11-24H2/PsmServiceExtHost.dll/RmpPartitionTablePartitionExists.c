/*
 * XREFs of ?RmpPartitionTablePartitionExists@@YAKPEAU_RM_PARTITION_TABLE@@PEAXK@Z
 * Callers:
 *     ?RmpResourceCheckDestroyPartitionForAcquire@@YAKPEAU_RM_RESOURCE_SET@@@Z
 * Callees:
 *     ?RmpPartitionTableFindPartitionInternal@@YAPEAU_RM_PARTITION@@PEAU_RM_PARTITION_TABLE@@PEAXK@Z
 */

_BOOL8 __fastcall RmpPartitionTablePartitionExists(_RTL_SRWLOCK *a1, void *a2)
{
  PVOID Ptr; // rbx
  struct _RM_PARTITION *PartitionInternal; // rbx

  Ptr = a2;
  if ( a2 == (void *)-2LL )
  {
    Ptr = a1[6].Ptr;
  }
  RtlAcquireSRWLockShared(a1);
  PartitionInternal = RmpPartitionTableFindPartitionInternal((struct _RM_PARTITION_TABLE *)a1, Ptr, 15);
  RtlReleaseSRWLockShared(a1);
  return PartitionInternal != 0LL;
}
