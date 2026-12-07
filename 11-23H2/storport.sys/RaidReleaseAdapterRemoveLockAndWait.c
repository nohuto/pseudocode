/*
 * XREFs of RaidReleaseAdapterRemoveLockAndWait
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

void __fastcall RaidReleaseAdapterRemoveLockAndWait(__int64 a1)
{
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 296));
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 296));
}
