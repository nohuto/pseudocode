/*
 * XREFs of PciNpemControlRestore @ 0x1C002B518
 * Callers:
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C000D418 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressRestorePortRegisters @ 0x1C002245C (ExpressRestorePortRegisters.c)
 * Callees:
 *     Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledDeviceUsage @ 0x1C000DEA4 (Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledDeviceUsage.c)
 *     PciNpemControlReadModifyWriteSync @ 0x1C002B2E0 (PciNpemControlReadModifyWriteSync.c)
 *     PciAcquireSpinLockAtHighLevel @ 0x1C002E2FC (PciAcquireSpinLockAtHighLevel.c)
 *     PciReleaseSpinLockAtHighLevel @ 0x1C002E3D4 (PciReleaseSpinLockAtHighLevel.c)
 */

__int64 __fastcall PciNpemControlRestore(__int64 a1)
{
  unsigned int v2; // ebp
  KSPIN_LOCK *v3; // rbx
  KIRQL v4; // di
  int IsEnabledDeviceUsage; // eax
  __int64 v6; // rdx

  v2 = 0;
  v3 = (KSPIN_LOCK *)(a1 + 24);
  if ( (unsigned int)Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledDeviceUsage() )
  {
    PciAcquireSpinLockAtHighLevel(v3);
    v4 = 0;
  }
  else
  {
    v4 = KeAcquireSpinLockRaiseToDpc(v3);
  }
  if ( *(_DWORD *)(a1 + 32) )
    v2 = PciNpemControlReadModifyWriteSync(a1, 1, 1);
  IsEnabledDeviceUsage = Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledDeviceUsage();
  LOBYTE(v6) = v4;
  if ( IsEnabledDeviceUsage )
    PciReleaseSpinLockAtHighLevel(v3, v6);
  else
    KeReleaseSpinLock(v3, v4);
  return v2;
}
