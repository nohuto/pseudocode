/*
 * XREFs of ACPIHardwareGlobalLockReleased
 * Callers:
 *     ACPIInterruptServiceRoutineDPC
 * Callees:
 *     ACPIAcquireHardwareGlobalLock
 *     ACPIStartNextGlobalLockRequest
 */

void ACPIHardwareGlobalLockReleased()
{
  bool v0; // bl
  KIRQL v1; // r9

  v0 = 0;
  v1 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AcpiInformation + 8);
  if ( *((_UNKNOWN **)AcpiInformation + 6) != (_UNKNOWN *)((char *)AcpiInformation + 48) )
  {
    v0 = ACPIAcquireHardwareGlobalLock(*((volatile signed __int32 **)AcpiInformation + 5));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)AcpiInformation + 8, v1);
  if ( v0 )
  {
    ACPIStartNextGlobalLockRequest();
  }
}
