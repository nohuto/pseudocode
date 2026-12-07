/*
 * XREFs of PopPowerRequestRevokeRequestsForSleep
 * Callers:
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 * Callees:
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestRevokeRequests
 *     PopReleaseRwLock
 */

void PopPowerRequestRevokeRequestsForSleep()
{
  PopAcquirePowerRequestPushLock(1);
  PopPowerRequestRevokeRequests(10, 1);
  PopReleaseRwLock(&PopPowerRequestLock);
}
