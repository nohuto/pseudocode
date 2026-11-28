/*
 * XREFs of BaseCleanupAppcompatCacheSupport @ 0x18012BB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AA8 @ 0x1800B2AA8 (sub_1800B2AA8.c)
 */

__int64 __fastcall BaseCleanupAppcompatCacheSupport(unsigned int a1)
{
  if ( sub_1800B2AA8() )
    return BaseCleanupAppcompatCacheSupportWorker(a1);
  else
    return 0LL;
}
