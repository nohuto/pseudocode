/*
 * XREFs of PopPowerRequestExecutionRequiredTimeoutWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePowerRequestPushLock
 *     PopOkayToQueueNextWorkItem
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopReleaseRwLock
 */

void PopPowerRequestExecutionRequiredTimeoutWorker()
{
  PopAcquirePowerRequestPushLock(1);
  PopPowerRequestHandleExecutionEnablementUpdate();
  PopOkayToQueueNextWorkItem((__int64)&unk_140C3F548);
  PopReleaseRwLock(&PopPowerRequestLock);
}
