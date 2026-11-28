/*
 * XREFs of ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001BB98
 * Callers:
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000AE48 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180017638 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x1800176DC (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180017E28 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     AddDependencyToProcessPackageGraph @ 0x1800B5B60 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency @ 0x18011FD50 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180120690 (RefreshPackageInfo.c)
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
