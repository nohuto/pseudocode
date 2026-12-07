/*
 * XREFs of IoFreeKsrPersistentMemory
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     MmUnmapLockedPages
 */

NTSTATUS IoFreeKsrPersistentMemory(PVOID DataHandle)
{
  __int64 v1; // r8
  void *v3; // rcx
  void *v4; // rcx

  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  v3 = (void *)*((_QWORD *)DataHandle + 5);
  if ( v3 )
  {
    MmUnmapLockedPages(v3, *((PMDL *)DataHandle + 1));
  }
  LOBYTE(v1) = 1;
  KsrFreePersistedMemoryBlock((__int64)DataHandle + 16, *((_QWORD *)DataHandle + 4), v1);
  v4 = (void *)*((_QWORD *)DataHandle + 1);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'apnP');
  }
  ExFreePoolWithTag(DataHandle, 'apnP');
  return 0;
}
