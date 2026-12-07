/*
 * XREFs of EdpCleanupAuditWorkQueue
 * Callers:
 *     WfpAleInitializeIo
 *     WfpAleShutdownIo
 * Callees:
 *     ?EdpCleanupAppWorkItemList@@YAXPEAU_LIST_ENTRY@@@Z
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z
 */

void EdpCleanupAuditWorkQueue()
{
  struct _LIST_ENTRY *v0; // rcx
  struct _LIST_ENTRY *v1; // rcx

  if ( g_WorkQueueInitialized )
  {
    byte_1C02277DC = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    if ( g_hEdpPurgeWnfEvtHandle )
    {
      ExUnsubscribeWnfStateChange();
    }
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_1C02277DC);
    OldIrql = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
    EdpCleanupAppWorkItemList(v1);
    g_AuditAppWorkItem = 0;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
    g_WorkQueueInitialized = 0;
  }
}
