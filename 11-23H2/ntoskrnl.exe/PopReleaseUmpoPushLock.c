/*
 * XREFs of PopReleaseUmpoPushLock
 * Callers:
 *     PopUmpoSendPowerMessage
 * Callees:
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 */

void PopReleaseUmpoPushLock()
{
  ExReleasePushLockEx(&PopUmpoPushLock, 0LL);
  KeLeaveCriticalRegion();
}
