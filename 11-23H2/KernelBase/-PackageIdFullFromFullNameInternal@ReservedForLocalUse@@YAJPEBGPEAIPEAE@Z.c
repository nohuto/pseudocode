/*
 * XREFs of ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800F5D14
 * Callers:
 *     PackageIdFromFullName @ 0x180013AA0 (PackageIdFromFullName.c)
 *     GetPackageId @ 0x180158060 (GetPackageId.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180013F34 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180015984 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001B1C4 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001B20C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001D6A0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001DAF4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x18006E70C (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ??1?$AutoPtrNtMapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@QEAA@XZ @ 0x18014EED0 (--1-$AutoPtrNtMapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@QEAA@XZ.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18014F634 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x180156E4C (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageIdFullFromFullNameInternal(
        ReservedForLocalUse *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  signed int v6; // eax
  void *v7; // rdx
  unsigned int v8; // edi
  signed int v9; // eax
  int *v10; // r14
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r15d
  void *v15; // rdx
  unsigned __int16 *v16; // [rsp+28h] [rbp-A1h]
  ARI *v17; // [rsp+30h] [rbp-99h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-91h] BYREF
  unsigned __int8 *v19; // [rsp+40h] [rbp-89h] BYREF
  ARI *v20[12]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-19h]
  unsigned int v22; // [rsp+130h] [rbp+67h] BYREF
  HANDLE hObject; // [rsp+148h] [rbp+7Fh] BYREF

  if ( !this || !a2 || *(_DWORD *)a2 && !a3 )
    return 87LL;
  v17 = 0LL;
  v6 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, this, (const unsigned __int16 *)&v17, a4);
  v8 = v6;
  if ( v6 < 0 )
  {
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v6;
    goto LABEL_25;
  }
  hObject = (HANDLE)-1LL;
  v9 = ARI::DependencyMiniRepository::Open(
         (WCHAR *)v17,
         (unsigned __int16 *)&v22,
         (unsigned __int16 **)&BaseAddress,
         &hObject);
  v8 = v9;
  if ( v9 < 0 )
  {
    if ( (unsigned int)(v9 + 2147024894) > 1 )
    {
      if ( (v9 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v9;
      goto LABEL_24;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hObject);
    v8 = 1168;
LABEL_25:
    ARI::Free(v17, v7);
    return v8;
  }
  v10 = (int *)BaseAddress;
  ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)v20);
  v11 = ARI::ProcessPackageGraphEntry::Attach((__int64)v20, v10, v17, 0);
  v8 = v11;
  if ( v11 < 0 )
    goto LABEL_21;
  if ( !v21 )
  {
    ARI::DependencyMiniRepository::LogDMRSectionNotFound(v17, v12, v22, 0x47504544uLL, (unsigned __int16 *)v10, v16);
    ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(v20);
    ARI::AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>::~AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(&BaseAddress);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hObject);
    v8 = 15701;
    goto LABEL_25;
  }
  if ( v21 == -16 )
  {
    v8 = 15701;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      v17,
      (const unsigned __int16 *)0x3D55,
      v22,
      (unsigned int)(-16 - (_DWORD)v10),
      0x47504544u,
      (unsigned __int16 *)v10,
      v17);
LABEL_23:
    ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(v20);
    ARI::AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>::~AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(&BaseAddress);
LABEL_24:
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hObject);
    goto LABEL_25;
  }
  v13 = *(unsigned __int16 *)(v21 + 44)
      + *(unsigned __int16 *)(v21 + 46)
      + *(unsigned __int16 *)(v21 + 52)
      + *(_DWORD *)(v21 + 48)
      + 48;
  if ( *(_DWORD *)a2 < v13 )
  {
    *(_DWORD *)a2 = v13;
    ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(v20);
    ARI::AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>::~AutoPtrNtMapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(&BaseAddress);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hObject);
    v8 = 122;
    goto LABEL_25;
  }
  v22 = *(_DWORD *)a2 - 48;
  v19 = (unsigned __int8 *)(a3 + 12);
  v11 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
          (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v21 + 24),
          (struct PACKAGE_ID *)a3,
          &v22,
          (PWSTR *)&v19);
  v8 = v11;
  if ( v11 < 0 )
  {
LABEL_21:
    if ( (v11 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v11;
    goto LABEL_23;
  }
  *(_DWORD *)a2 = v13;
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(v20);
  if ( v10 )
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  ARI::Free(v17, v15);
  return 0LL;
}
