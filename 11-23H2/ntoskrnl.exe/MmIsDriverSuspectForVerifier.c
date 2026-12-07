/*
 * XREFs of MmIsDriverSuspectForVerifier
 * Callers:
 *     <none>
 * Callees:
 *     KeReleaseMutex
 *     VfDriverLock
 *     VfIsVerifierEnabled
 *     ViIsDriverSuspectForVerifier
 */

LOGICAL MmIsDriverSuspectForVerifier(struct _DRIVER_OBJECT *DriverObject)
{
  PVOID DriverSection; // rbx
  LOGICAL IsDriverSuspectForVerifier; // eax
  LOGICAL v4; // ebx

  if ( !(unsigned int)VfIsVerifierEnabled() )
  {
    return 0;
  }
  DriverSection = DriverObject->DriverSection;
  if ( !DriverSection || (VfRuleClasses & 0x400000) != 0 )
  {
    return 0;
  }
  VfDriverLock();
  IsDriverSuspectForVerifier = ViIsDriverSuspectForVerifier((__int64)DriverSection);
  ViDriversLoadLockOwner = 0LL;
  v4 = IsDriverSuspectForVerifier;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return v4;
}
