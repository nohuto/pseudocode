/*
 * XREFs of EdppAppEventsPurgeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z
 */

__int64 EdppAppEventsPurgeCallback()
{
  struct _LIST_ENTRY *v0; // rcx

  if ( g_WorkQueueInitialized )
  {
    byte_1C02277DC = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_1C02277DC);
  }
  return 0LL;
}
