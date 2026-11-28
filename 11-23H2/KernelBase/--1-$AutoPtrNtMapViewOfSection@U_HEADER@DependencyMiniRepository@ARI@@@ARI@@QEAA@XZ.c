/*
 * XREFs of ??1?$AutoPtrNtMapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@QEAA@XZ @ 0x18014EED0
 * Callers:
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18001B5F8 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800F5D14 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ARI::AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>::~AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(
        PVOID *a1)
{
  NTSTATUS result; // eax

  if ( *a1 )
    return NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *a1);
  return result;
}
