/*
 * XREFs of sub_180138300 @ 0x180138300
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x180012ED0 (GetCurrentPackageInfo3.c)
 *     GetCurrentPackageFullName @ 0x1800133A0 (GetCurrentPackageFullName.c)
 *     GetCurrentPackageFamilyName @ 0x18006E990 (GetCurrentPackageFamilyName.c)
 *     GetCurrentPackageId @ 0x18007CC60 (GetCurrentPackageId.c)
 *     GetCurrentPackageResourcesContext @ 0x180085870 (GetCurrentPackageResourcesContext.c)
 *     GetCurrentPackageApplicationResourcesContext @ 0x1800866A0 (GetCurrentPackageApplicationResourcesContext.c)
 *     GetCurrentPackageGlobalizationContext @ 0x1800894A0 (GetCurrentPackageGlobalizationContext.c)
 *     GetCurrentPackageApplicationContext @ 0x180089620 (GetCurrentPackageApplicationContext.c)
 *     sub_1800B8B6C @ 0x1800B8B6C (sub_1800B8B6C.c)
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 *     GetPackageGraphRevisionId @ 0x180157CD0 (GetPackageGraphRevisionId.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 *     GetCurrentPackageContext @ 0x18015EF40 (GetCurrentPackageContext.c)
 *     GetCurrentPackageSecurityContext @ 0x18015EFD0 (GetCurrentPackageSecurityContext.c)
 *     GetCurrentTargetPlatformContext @ 0x18015F040 (GetCurrentTargetPlatformContext.c)
 * Callees:
 *     RtlReleaseSRWLockShared @ 0x1801749FC (RtlReleaseSRWLockShared.c)
 */

void __fastcall sub_180138300(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    RtlReleaseSRWLockShared(v1);
}
