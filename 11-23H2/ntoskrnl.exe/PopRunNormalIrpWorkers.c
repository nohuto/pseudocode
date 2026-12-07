/*
 * XREFs of PopRunNormalIrpWorkers
 * Callers:
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 */

void PopRunNormalIrpWorkers()
{
  ExAcquireFastMutex(&PopIrpWorkerMutex);
  PopCreateIrpWorkerAllowed = 1;
  ExReleaseFastMutex(&PopIrpWorkerMutex);
}
