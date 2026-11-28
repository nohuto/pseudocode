/*
 * XREFs of BaseFlushAppcompatCache @ 0x1800F6AA0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x1800B7C0C (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseFlushAppcompatCache()
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseFlushAppcompatCacheWorker();
  else
    return 0LL;
}
