/*
 * XREFs of VfDriverLock
 * Callers:
 *     MmIsDriverSuspectForVerifier
 *     VfAddVerifierEntry
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 *     VfDriverEnableVerifierForAll
 *     VfDriverRemoveAllDifVerification
 *     VfDriverRemoveDifVerification
 *     VfIsVerificationEnabledForImage
 *     VfSetVerifierInformation
 *     VfSetVerifierInformationEx
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectDriversGetVerifierInformation
 *     VfSuspectDriversLoadCallback
 *     VfSuspectDriversParseRegistryString
 *     VfSuspectDriversRemove
 *     VfSuspectDriversUnloadCallback
 *     VfThunkAddDriverThunks
 *     VfThunkAddSpecialDriverThunks
 *     VfTriageAddDrivers
 *     VfXdvExcludeParseRegistryString
 *     ViDriverReApplyVerifierForAll
 * Callees:
 *     KeWaitForSingleObject
 */

struct _KTHREAD *VfDriverLock()
{
  struct _KTHREAD *result; // rax

  KeWaitForSingleObject(&ViDriversLoadLock, WrVirtualMemory, 0, 0, 0LL);
  result = KeGetCurrentThread();
  ViDriversLoadLockOwner = (__int64)result;
  return result;
}
