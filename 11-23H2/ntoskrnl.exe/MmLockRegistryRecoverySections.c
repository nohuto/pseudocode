/*
 * XREFs of MmLockRegistryRecoverySections
 * Callers:
 *     CmInitSystem2
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     MiGetSystemRegionType
 *     MiLockCode
 *     MiSnapDriverRange
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 */

_QWORD *MmLockRegistryRecoverySections()
{
  struct _KTHREAD *Lock; // rdi
  PVOID *i; // rbx
  unsigned int v2; // esi
  unsigned __int64 v4; // [rsp+50h] [rbp+8h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  Lock = MmAcquireLoadLock();
  --Lock->KernelApcDisable;
  ExAcquireResourceSharedLite(&PsLoadedModuleResource, 1u);
  for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
  {
    if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)i[6]) != 1 )
    {
      v2 = 0;
      do
      {
        v2 = MiSnapDriverRange((__int64)i, v2, 128, 0LL, &v4, (unsigned __int64 *)&v5);
        if ( v4 )
        {
          MiLockCode((__int64)i, v4, v5, 2);
        }
      }
      while ( v2 );
    }
  }
  ExReleaseResourceLite(&PsLoadedModuleResource);
  KeLeaveCriticalRegionThread((__int64)Lock);
  return MmReleaseLoadLock((__int64)Lock);
}
