/*
 * XREFs of PopPowerRequestNotifyTtmSessionUninitialized
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KeWaitForSingleObject
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestRevokeRequests
 *     PopReleaseRwLock
 */

NTSTATUS PopPowerRequestNotifyTtmSessionUninitialized()
{
  PopAcquirePowerRequestPushLock(1);
  PopPowerRequestRevokeRequests(1, 0);
  PopReleaseRwLock(&PopPowerRequestLock);
  return KeWaitForSingleObject(&unk_140C03598, Executive, 0, 0, 0LL);
}
