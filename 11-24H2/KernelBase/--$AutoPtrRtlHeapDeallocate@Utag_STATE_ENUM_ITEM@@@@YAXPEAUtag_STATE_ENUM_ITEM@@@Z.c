/*
 * XREFs of ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8
 * Callers:
 *     GetApplicationUserModelId @ 0x180003BB0 (GetApplicationUserModelId.c)
 *     GetApplicationUserModelIdFromToken @ 0x180003C70 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFamilyNameFromToken @ 0x180004140 (GetPackageFamilyNameFromToken.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x1800222DC (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     GetPackageFullName @ 0x1800227C0 (GetPackageFullName.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180023B3C (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     GetPackageFullNameFromToken @ 0x180023BA0 (GetPackageFullNameFromToken.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180023C80 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180023CB0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     GetPackageFamilyName @ 0x180023F30 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024080 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024324 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180024570 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x18002480C (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180024964 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?EnsureCapacity@?$Array@VTransientContext@PackageDependency@ARI@@V?$ContainerOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@GV?$ContainerOperations@GVTransientContext@PackageDependency@ARI@@@5@V?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@5@@Common@@QEAAJ_K@Z @ 0x180073DC8 (-EnsureCapacity@-$Array@VTransientContext@PackageDependency@ARI@@V-$ContainerOperations@VTransie.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180074BEC (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18007519C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x1800753C0 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180075B44 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075CA8 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180076CB0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     OpenPackageInfoByFullNameForUser @ 0x180077A90 (OpenPackageInfoByFullNameForUser.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCA0 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A5C90 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800A62B0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1800A8658 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800A8714 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800C90D0 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ??1StateLock@@AEAA@XZ @ 0x1800F87E0 (--1StateLock@@AEAA@XZ.c)
 *     ??_GProcessPackageGraphEntry@ARI@@QEAAPEAXI@Z @ 0x1800FB874 (--_GProcessPackageGraphEntry@ARI@@QEAAPEAXI@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800FB89C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180100C80 (OpenPackageInfoByFullNameForMachine.c)
 *     ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z @ 0x18010F728 (-Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180112248 (-Register@StateLock@@SAJPEAX@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency2 @ 0x18011AE60 (AddPackageDependency2.c)
 *     ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x18011E640 (-InitFail@Provider@tld@@AEAAXJ@Z.c)
 *     ??1Provider@tld@@QEAA@XZ @ 0x180125528 (--1Provider@tld@@QEAA@XZ.c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x180143444 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x180143E7C (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x180149F08 (-SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     RefreshPackageInfo @ 0x18014CC60 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(PVOID P)
{
  BOOLEAN result; // al

  if ( P )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return result;
}
