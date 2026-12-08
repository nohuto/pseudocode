/*
 * XREFs of MiQueueSyncModifiedWriterApc
 * Callers:
 *     MiAttemptPageFileReduction
 *     MiStoreDeletePartition
 *     MiTrimUnusedPageFileRegionsWorker
 * Callees:
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall MiQueueSyncModifiedWriterApc(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PVOID Object)
{
  KeInitializeApc(a2, *(struct _KTHREAD **)(a1 + 984), 0, (__int64)xHalTimerWatchdogStop, 0LL, a3, 0, a4);
  KeInsertQueueApc(a2, 0LL, 0LL, 0);
  return KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
}
