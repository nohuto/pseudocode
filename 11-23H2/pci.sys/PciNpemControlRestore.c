/*
 * XREFs of PciNpemControlRestore
 * Callers:
 *     ExpressCompatibilityRestorePortRegisters
 *     ExpressRestorePortRegisters
 * Callees:
 *     Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledDeviceUsage
 *     PciAcquireSpinLockAtHighLevel
 *     PciNpemControlReadModifyWriteSync
 *     PciReleaseSpinLockAtHighLevel
 */

__int64 __fastcall PciNpemControlRestore(__int64 a1)
{
  unsigned int v2; // ebp
  KSPIN_LOCK *v3; // rbx
  KIRQL v4; // di
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  v2 = 0;
  v3 = (KSPIN_LOCK *)(a1 + 24);
  if ( (unsigned int)Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledDeviceUsage() )
  {
    PciAcquireSpinLockAtHighLevel(v3, &v6);
    v4 = v6;
  }
  else
  {
    v4 = KeAcquireSpinLockRaiseToDpc(v3);
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    v2 = PciNpemControlReadModifyWriteSync(a1, 1, 1);
  }
  if ( (unsigned int)Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledDeviceUsage() )
  {
    PciReleaseSpinLockAtHighLevel(v3, v4);
  }
  else
  {
    KeReleaseSpinLock(v3, v4);
  }
  return v2;
}
