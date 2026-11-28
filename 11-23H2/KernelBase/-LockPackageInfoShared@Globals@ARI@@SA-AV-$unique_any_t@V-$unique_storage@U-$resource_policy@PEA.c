/*
 * XREFs of ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x180012ED0 (GetCurrentPackageInfo3.c)
 *     GetCurrentPackageFullName @ 0x1800133A0 (GetCurrentPackageFullName.c)
 *     GetCurrentPackageFamilyName @ 0x18006E880 (GetCurrentPackageFamilyName.c)
 *     GetCurrentPackageId @ 0x18007CB50 (GetCurrentPackageId.c)
 *     GetCurrentPackageResourcesContext @ 0x180085760 (GetCurrentPackageResourcesContext.c)
 *     GetCurrentPackageApplicationResourcesContext @ 0x180086590 (GetCurrentPackageApplicationResourcesContext.c)
 *     GetCurrentPackageGlobalizationContext @ 0x180089390 (GetCurrentPackageGlobalizationContext.c)
 *     GetCurrentPackageApplicationContext @ 0x180089510 (GetCurrentPackageApplicationContext.c)
 *     GetPackageGraphRevisionId @ 0x180150610 (GetPackageGraphRevisionId.c)
 *     RefreshPackageInfo @ 0x180150790 (RefreshPackageInfo.c)
 *     GetCurrentPackageContext @ 0x1801578F0 (GetCurrentPackageContext.c)
 *     GetCurrentPackageSecurityContext @ 0x180157980 (GetCurrentPackageSecurityContext.c)
 *     GetCurrentTargetPlatformContext @ 0x1801579F0 (GetCurrentTargetPlatformContext.c)
 * Callees:
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180131068 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 */

__int64 __fastcall ARI::Globals::LockPackageInfoShared(__int64 a1)
{
  wil::AcquireSRWLockShared(a1, &ARI::Globals::s_packageInfoLock);
  return a1;
}
