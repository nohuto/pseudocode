/*
 * XREFs of OpenPackageInfoByFullNameForUser @ 0x18000B380
 * Callers:
 *     OpenPackageInfoByFullName @ 0x18000A3C0 (OpenPackageInfoByFullName.c)
 * Callees:
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000AE48 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000B720 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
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
         (void *)packageFullName,
         (const unsigned __int16 *)&v9,
         (unsigned __int16 **)packageInfoReference);
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v5;
  }
  else
  {
    v7 = ReservedForLocalUse::OpenPackageInfoByFile(&v9, (ARI::ProcessPackageGraphEntry **)packageInfoReference);
  }
  ARI::Free(v9, v6);
  return v7;
}
