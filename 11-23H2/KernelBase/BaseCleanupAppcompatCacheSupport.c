/*
 * XREFs of BaseCleanupAppcompatCacheSupport @ 0x180124460
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x1800B2998 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 __fastcall BaseCleanupAppcompatCacheSupport(unsigned int a1)
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseCleanupAppcompatCacheSupportWorker(a1);
  else
    return 0LL;
}
