/*
 * XREFs of VfDriverUnlock
 * Callers:
 *     VfDriverRemoveAllDifVerification
 *     VfIsVerificationEnabledForImage
 *     VfSuspectDriversParseRegistryString
 *     VfTriageAddDrivers
 *     VfXdvExcludeParseRegistryString
 * Callees:
 *     KeReleaseMutex
 */

LONG VfDriverUnlock()
{
  ViDriversLoadLockOwner = 0LL;
  return KeReleaseMutex(&ViDriversLoadLock, 0);
}
