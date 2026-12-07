/*
 * XREFs of PopReleasePowerRequestPushLock
 * Callers:
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestCreateCommon
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 * Callees:
 *     PopReleaseRwLock
 */

void PopReleasePowerRequestPushLock()
{
  PopReleaseRwLock(&PopPowerRequestLock);
}
