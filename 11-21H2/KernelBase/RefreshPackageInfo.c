/*
 * XREFs of RefreshPackageInfo @ 0x180120690
 * Callers:
 *     <none>
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800095C8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000A93C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18000AE14 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000B214 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentPackageFullName @ 0x180016780 (GetCurrentPackageFullName.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180017E28 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18001A5AC (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001BB98 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800B62F8 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x18011F350 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18011F5EC (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x18011F91C (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 */

__int64 __fastcall RefreshPackageInfo(LPCWCH lpString2)
{
  unsigned __int16 **v3; // r9
  unsigned int v4; // esi
  signed int v5; // eax
  ARI *v6; // rbx
  void *v7; // rdx
  signed int v8; // eax
  unsigned __int16 *v9; // r12
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v12; // rcx
  ARI::ProcessPackageGraphEntry *v13; // rax
  void *v14; // rdx
  struct ARI::ProcessPackageGraphEntry *v15; // rax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v16; // r14
  ARI *v17; // rdi
  const unsigned __int16 *v18; // rdx
  int DependencyMiniRepository; // eax
  int updated; // eax
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r9
  UINT32 packageFullNameLength[2]; // [rsp+30h] [rbp-D0h] BYREF
  ARI::DependencyMiniRepository::_HEADER *Src; // [rsp+38h] [rbp-C8h] BYREF
  void *v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR packageFullName[128]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( !ARI::Globals::packageId )
    return 2147958100LL;
  if ( lpString2 )
  {
    RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
    if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(
           *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Globals::ppg + 12),
           lpString2) )
    {
      RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
      return 0LL;
    }
    RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  }
  packageFullNameLength[0] = 128;
  GetCurrentPackageFullName(packageFullNameLength, packageFullName);
  RtlAcquireSRWLockExclusive(&ARI::Globals::packageInfoLock);
  if ( !*((_QWORD *)ARI::Globals::ppg + 1) )
  {
    *(_QWORD *)packageFullNameLength = 0LL;
    v5 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           0LL,
           packageFullName,
           (const unsigned __int16 *)packageFullNameLength,
           v3);
    v6 = *(ARI **)packageFullNameLength;
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A6,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v5);
LABEL_32:
      ARI::Free(v6, v7);
      goto LABEL_33;
    }
    *(_QWORD *)packageFullNameLength = 0LL;
    Src = 0LL;
    v25[0] = (void *)-1LL;
    v8 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)v6,
           (unsigned __int16 *)packageFullNameLength,
           (unsigned __int16 **)&Src,
           v25);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v8);
LABEL_31:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v25);
      goto LABEL_32;
    }
    v9 = (unsigned __int16 *)Src;
    v10 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, *(unsigned __int64 *)packageFullNameLength);
    v4 = v10;
    if ( v10 < 0 )
    {
      v12 = (struct _EVENT_DATA_DESCRIPTOR *)&stru_18025EEC0;
      if ( v6 )
        v12 = (struct _EVENT_DATA_DESCRIPTOR *)v6;
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        v12,
        (const unsigned __int16 *)(unsigned int)v10,
        v11,
        0,
        0x38495241u,
        v9);
      goto LABEL_31;
    }
    v13 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xB0uLL);
    if ( v13 )
    {
      v15 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v13);
      v16 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)v15;
      v17 = v15;
      if ( v15 )
      {
        v18 = (const unsigned __int16 *)&stru_18025EEC0;
        if ( v6 )
          v18 = (const unsigned __int16 *)v6;
        DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(
                                     (struct ARI::DependencyMiniRepository::_HEADER *)v9,
                                     v18,
                                     v15);
        v4 = DependencyMiniRepository;
        if ( DependencyMiniRepository >= 0 )
        {
          if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(v16[12], lpString2) )
          {
            ARI::ProcessPackageGraphEntry::Free((ARI **)ARI::Globals::ppg, v14);
            v17 = 0LL;
            ARI::Globals::ppg = (struct ARI::ProcessPackageGraphEntry *)v16;
            updated = ARI::Globals::UpdateLoaderAlternatePath();
            v4 = updated;
            if ( updated >= 0 )
              v4 = 0;
            else
              ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
                (struct _EVENT_DATA_DESCRIPTOR *)v6,
                (const unsigned __int16 *)(unsigned int)updated,
                v21,
                v22);
          }
          else
          {
            v4 = -2147009196;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B6,
            (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            (const char *)(unsigned int)DependencyMiniRepository);
        }
        goto LABEL_30;
      }
    }
    else
    {
      v17 = 0LL;
    }
    v4 = -2147024882;
LABEL_30:
    ARI::Free(v17, v14);
    goto LABEL_31;
  }
  v4 = 50;
LABEL_33:
  RtlReleaseSRWLockExclusive(&ARI::Globals::packageInfoLock);
  return v4;
}
