/*
 * XREFs of BaseFlushAppcompatCache @ 0x18012C5F0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180127658 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseFlushAppcompatCache()
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseFlushAppcompatCacheWorker();
  else
    return 0LL;
}
