/*
 * XREFs of OpenPackageInfoByFullNameForMachine @ 0x180100C80
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x1800222DC (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180024964 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 */

__int64 __fastcall OpenPackageInfoByFullNameForMachine(ARI::Internal *a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a3 )
    return 87LL;
  P = 0LL;
  v4 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
         (ARI::DependencyMiniRepository *)7,
         (__int64)L"machine",
         a1,
         (unsigned __int16 *)&P);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( (v4 & 0x1FFF0000) == 0x70000 )
      v5 = (unsigned __int16)v4;
  }
  else
  {
    v5 = ReservedForLocalUse::OpenPackageInfoByFile((ARI::DependencyMiniRepository **)&P, a3);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
  return v5;
}
