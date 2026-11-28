/*
 * XREFs of BaseInitAppcompatCacheSupport @ 0x18008B330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AA8 @ 0x1800B2AA8 (sub_1800B2AA8.c)
 */

__int64 BaseInitAppcompatCacheSupport()
{
  if ( (unsigned __int8)sub_1800B2AA8() )
    return BaseInitAppcompatCacheSupportWorker();
  else
    return 0LL;
}
