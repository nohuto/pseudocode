/*
 * XREFs of ??1?$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ @ 0x180014E20
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18001B5F8 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18006E538 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     AddPackageDependency @ 0x18014FDE0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180150790 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
        ARI **a1,
        void *a2)
{
  ARI::Free(*a1, a2);
}
