/*
 * XREFs of ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001E21C
 * Callers:
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180014EE8 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18001B5F8 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18006E538 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     AddPackageDependency @ 0x18014FDE0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180150790 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::Allocate<unsigned char>(SIZE_T a1)
{
  if ( is_mul_ok(a1, 1uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)1uLL) >> 64, a1);
  else
    return 0LL;
}
