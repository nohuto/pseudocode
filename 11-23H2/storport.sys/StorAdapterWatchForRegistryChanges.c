/*
 * XREFs of StorAdapterWatchForRegistryChanges
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidAcquireAdapterRemoveLock
 *     RaidpPortGetAdapter
 */

void __fastcall StorAdapterWatchForRegistryChanges(__int64 *a1)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *Adapter; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE *v3; // rbx

  Adapter = (PEX_RUNDOWN_REF_CACHE_AWARE *)RaidpPortGetAdapter(*a1);
  v3 = Adapter;
  if ( Adapter )
  {
    if ( (int)RaidAcquireAdapterRemoveLock((__int64)Adapter) >= 0 )
    {
      ((void (__fastcall *)(__int64))a1[1])(*a1);
      ExReleaseRundownProtectionCacheAware(v3[37]);
    }
  }
}
