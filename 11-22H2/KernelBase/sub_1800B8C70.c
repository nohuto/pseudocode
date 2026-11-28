/*
 * XREFs of sub_1800B8C70 @ 0x1800B8C70
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x180012ED0 (GetCurrentPackageInfo3.c)
 *     GetCurrentPackageFullName @ 0x1800133A0 (GetCurrentPackageFullName.c)
 *     GetCurrentPackageFamilyName @ 0x18006E990 (GetCurrentPackageFamilyName.c)
 *     GetCurrentPackageId @ 0x18007CC60 (GetCurrentPackageId.c)
 *     GetCurrentPackageResourcesContext @ 0x180085870 (GetCurrentPackageResourcesContext.c)
 *     GetCurrentPackageApplicationResourcesContext @ 0x1800866A0 (GetCurrentPackageApplicationResourcesContext.c)
 *     GetCurrentPackageGlobalizationContext @ 0x1800894A0 (GetCurrentPackageGlobalizationContext.c)
 *     GetCurrentPackageApplicationContext @ 0x180089620 (GetCurrentPackageApplicationContext.c)
 *     GetPackageGraphRevisionId @ 0x180157CD0 (GetPackageGraphRevisionId.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 *     GetCurrentPackageContext @ 0x18015EF40 (GetCurrentPackageContext.c)
 *     GetCurrentPackageSecurityContext @ 0x18015EFD0 (GetCurrentPackageSecurityContext.c)
 *     GetCurrentTargetPlatformContext @ 0x18015F040 (GetCurrentTargetPlatformContext.c)
 * Callees:
 *     sub_180138778 @ 0x180138778 (sub_180138778.c)
 */

__int64 __fastcall sub_1800B8C70(__int64 a1)
{
  sub_180138778(a1, &stru_180383D00);
  return a1;
}
