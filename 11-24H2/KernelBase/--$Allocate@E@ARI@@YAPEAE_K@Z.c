/*
 * XREFs of ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x1800226EC
 * Callers:
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x1800222DC (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180074BEC (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18007519C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180075B44 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency2 @ 0x18011AE60 (AddPackageDependency2.c)
 *     RefreshPackageInfo @ 0x18014CC60 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::Allocate<unsigned char>(SIZE_T a1)
{
  if ( is_mul_ok(a1, 1uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  else
    return 0LL;
}
