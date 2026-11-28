/*
 * XREFs of OpenPackageInfoByFullNameForUser @ 0x18001B590
 * Callers:
 *     OpenPackageInfoByFullName @ 0x1800875F0 (OpenPackageInfoByFullName.c)
 * Callees:
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800175F4 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18001B5F8 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 */

LONG __stdcall OpenPackageInfoByFullNameForUser(
        PSID userSid,
        PCWSTR packageFullName,
        const UINT32 reserved,
        PACKAGE_INFO_REFERENCE *packageInfoReference)
{
  int v5; // eax
  void *v6; // rdx
  LONG v7; // ebx
  ARI *v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !packageFullName || !packageInfoReference )
    return 87;
  v9 = 0LL;
  v5 = ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
         (ARI::DependencyMiniRepository *)userSid,
         packageFullName,
         (unsigned __int16 *)&v9,
         (unsigned __int16 **)packageInfoReference);
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v5;
  }
  else
  {
    v7 = ReservedForLocalUse::OpenPackageInfoByFile(&v9, packageInfoReference);
  }
  ARI::Free(v9, v6);
  return v7;
}
