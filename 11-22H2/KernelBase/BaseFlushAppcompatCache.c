/*
 * XREFs of BaseFlushAppcompatCache @ 0x18012BBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AA8 @ 0x1800B2AA8 (sub_1800B2AA8.c)
 */

__int64 BaseFlushAppcompatCache()
{
  if ( sub_1800B2AA8() )
    return BaseFlushAppcompatCacheWorker();
  else
    return 0LL;
}
