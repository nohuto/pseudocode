/*
 * XREFs of ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18001B5F8
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x18001B590 (OpenPackageInfoByFullNameForUser.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180150700 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180013F34 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??1?$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ @ 0x180014E20 (--1-$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001B20C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001D6A0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001DAF4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001E21C (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ??1?$AutoPtrNtMapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@QEAA@XZ @ 0x18014EED0 (--1-$AutoPtrNtMapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@QEAA@XZ.c)
 */

__int64 __fastcall ReservedForLocalUse::OpenPackageInfoByFile(
        ARI::DependencyMiniRepository **a1,
        ARI::ProcessPackageGraphEntry **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int *v6; // rdi
  ARI *v7; // rax
  void *v8; // rdx
  ARI *v9; // rbx
  ARI::ProcessPackageGraphEntry *v10; // rax
  void *v11; // rdx
  ARI::ProcessPackageGraphEntry *v12; // rax
  ARI::ProcessPackageGraphEntry *v13; // rdi
  int v14; // eax
  void *v15; // rdx
  void *v16; // rdx
  void *v17; // rdx
  HANDLE hObject[2]; // [rsp+20h] [rbp-10h] BYREF
  void *Src; // [rsp+60h] [rbp+30h] BYREF
  ARI *v21; // [rsp+70h] [rbp+40h] BYREF
  ARI *v22; // [rsp+78h] [rbp+48h] BYREF

  v4 = ARI::DependencyMiniRepository::Open(
         *a1,
         (const unsigned __int16 *)&v21,
         (unsigned __int64 *)&Src,
         hObject,
         (void **)0xFFFFFFFFFFFFFFFFLL);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( (v4 & 0x1FFF0000) == 0x70000 )
    {
      v5 = (unsigned __int16)v4;
      if ( (unsigned __int16)v4 == 3 || (unsigned __int16)v4 == 2 )
        v5 = 1168;
    }
    goto LABEL_19;
  }
  v6 = (unsigned int *)Src;
  v7 = (ARI *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
  v22 = v7;
  v9 = v7;
  if ( !v7 )
  {
LABEL_18:
    ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(&v22, v8);
    ARI::AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>::~AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(&Src);
    v5 = 8;
LABEL_19:
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hObject);
    return v5;
  }
  memcpy_0(v7, v6, v6[2]);
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
  Src = 0LL;
  v10 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(176LL);
  if ( !v10 )
  {
    v21 = 0LL;
    goto LABEL_17;
  }
  v12 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v10);
  v21 = v12;
  v13 = v12;
  if ( !v12 )
  {
LABEL_17:
    ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(&v21, v11);
    goto LABEL_18;
  }
  v14 = ARI::ProcessPackageGraphEntry::Attach(v12, v9, *a1, 1LL);
  v5 = v14;
  if ( v14 < 0 )
  {
    if ( (v14 & 0x1FFF0000) == 0x70000 )
      v5 = (unsigned __int16)v14;
    ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(&v21, v15);
    ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(&v22, v16);
    ARI::AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>::~AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(&Src);
    goto LABEL_19;
  }
  *a2 = v13;
  ARI::Free(0LL, v15);
  ARI::Free(0LL, v17);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  return 0LL;
}
