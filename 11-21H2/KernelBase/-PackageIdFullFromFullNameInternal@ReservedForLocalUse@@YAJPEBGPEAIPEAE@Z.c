/*
 * XREFs of ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CD89A
 * Callers:
 *     PackageIdFromFullName @ 0x180075D50 (PackageIdFromFullName.c)
 *     GetPackageId @ 0x1801293A0 (GetPackageId.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800095C8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000A93C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000B214 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180017388 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180019BE4 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001B49C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18011F5EC (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x180128480 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageIdFullFromFullNameInternal(
        ReservedForLocalUse *this,
        unsigned __int16 *a2,
        struct PACKAGE_ID *a3,
        unsigned __int16 **a4)
{
  signed int v6; // eax
  void *v7; // rdx
  unsigned int v8; // edi
  signed int v9; // eax
  unsigned __int16 *v10; // r14
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r15d
  unsigned __int16 *v15; // [rsp+28h] [rbp-A1h]
  ARI *v16; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v17[2]; // [rsp+38h] [rbp-91h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp-89h] BYREF
  void *v19; // [rsp+48h] [rbp-81h] BYREF
  ARI *v20[12]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-19h]

  if ( this && a2 && (!*(_DWORD *)a2 || a3) )
  {
    v16 = 0LL;
    v6 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, this, (const unsigned __int16 *)&v16, a4);
    v8 = v6;
    if ( v6 < 0 )
    {
      if ( (v6 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v6;
      goto LABEL_28;
    }
    v19 = (void *)-1LL;
    v9 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)v16,
           (unsigned __int16 *)v17,
           (unsigned __int16 **)&BaseAddress,
           &v19);
    v8 = v9;
    if ( v9 < 0 )
    {
      if ( (unsigned int)(v9 + 2147024894) <= 1 )
      {
        v8 = 1168;
      }
      else if ( (v9 & 0x1FFF0000) == 0x70000 )
      {
        v8 = (unsigned __int16)v9;
      }
LABEL_27:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v19);
LABEL_28:
      ARI::Free(v16, v7);
      return v8;
    }
    ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)v20);
    v10 = (unsigned __int16 *)BaseAddress;
    v11 = ARI::ProcessPackageGraphEntry::Attach((__int64)v20, (unsigned int *)BaseAddress, v16, 0);
    v8 = v11;
    if ( v11 >= 0 )
    {
      if ( !v21 )
      {
        ARI::DependencyMiniRepository::LogDMRSectionNotFound(v16, v12, v17[0], 0x47504544uLL, v10, v15);
        v8 = 15701;
        goto LABEL_25;
      }
      if ( v21 == -16 )
      {
        v8 = 15701;
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          v16,
          (const unsigned __int16 *)0x3D55,
          v17[0],
          (unsigned int)(-16 - (_DWORD)v10),
          0x47504544u,
          v10,
          v16);
        goto LABEL_25;
      }
      v13 = *(unsigned __int16 *)(v21 + 44)
          + *(unsigned __int16 *)(v21 + 46)
          + *(unsigned __int16 *)(v21 + 52)
          + *(_DWORD *)(v21 + 48)
          + 48;
      if ( *(_DWORD *)a2 < v13 )
      {
        v8 = 122;
LABEL_24:
        *(_DWORD *)a2 = v13;
LABEL_25:
        ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(v20);
        if ( v10 )
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
        goto LABEL_27;
      }
      v17[0] = *(_DWORD *)a2 - 48;
      BaseAddress = &a3[1];
      v11 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
              (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v21 + 24),
              a3,
              v17,
              (PWSTR *)&BaseAddress);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v8 = 0;
        goto LABEL_24;
      }
    }
    if ( (v11 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v8;
    goto LABEL_25;
  }
  return 87LL;
}
