/*
 * XREFs of AddPackageDependency @ 0x18011FD50
 * Callers:
 *     <none>
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800095C8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000A93C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18000AE14 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000B214 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180016A64 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180017E28 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001BB98 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x18008612C (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800B62F8 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     wil::details::lambda_call__lambda_3aee6d6404814ebbe7a23a6eb80ff4e3___::_lambda_call__lambda_3aee6d6404814ebbe7a23a6eb80ff4e3___ @ 0x1800BE628 (wil--details--lambda_call__lambda_3aee6d6404814ebbe7a23a6eb80ff4e3___--_lambda_call__lambda_3aee.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180100FA8 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x18011F0F0 (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18011F5EC (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x18011F91C (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@I0@Z @ 0x18012C4EC (-Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@I0@Z.c)
 *     ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z @ 0x18012C58C (-Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z.c)
 */

__int64 __fastcall AddPackageDependency(__int64 a1, int a2, unsigned int a3, _QWORD *a4, LPCWCH *a5)
{
  __int64 v6; // rdx
  unsigned int v8; // esi
  WCHAR *v9; // rcx
  unsigned __int16 **v10; // r9
  signed int v11; // eax
  void *v12; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v13; // rbx
  signed int v14; // eax
  unsigned __int16 *v15; // r13
  int v16; // eax
  const unsigned __int16 *v17; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v18; // rcx
  ARI::ProcessPackageGraphEntry *v19; // rax
  struct ARI::ProcessPackageGraphEntry *v20; // rax
  struct ARI::ProcessPackageGraphEntry *v21; // r14
  ARI *v22; // rdi
  const unsigned __int16 *v23; // rdx
  int DependencyMiniRepository; // eax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v27; // rsi
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax
  const WCHAR *FullName; // rax
  int v30; // r10d
  int v31; // eax
  struct ARI::ProcessPackageGraphEntry **v32; // rcx
  unsigned int v33; // r8d
  int v34; // eax
  int v35; // eax
  int updated; // eax
  void *v37; // rdx
  const unsigned __int16 *v38; // r8
  const unsigned __int16 *v39; // r9
  struct ARI::ProcessPackageGraphEntry **v40; // rcx
  int v41; // eax
  WCHAR *v42; // rcx
  LPCWCH lpString2; // [rsp+30h] [rbp-51h] BYREF
  unsigned int v44; // [rsp+38h] [rbp-49h] BYREF
  __int64 v45; // [rsp+40h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR *v46; // [rsp+48h] [rbp-39h] BYREF
  struct ARI::ProcessPackageGraphEntry *v47; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v48; // [rsp+58h] [rbp-29h]
  unsigned __int16 v49[4]; // [rsp+60h] [rbp-21h] BYREF
  ARI::DependencyMiniRepository::_HEADER *Src; // [rsp+68h] [rbp-19h] BYREF
  void *v51; // [rsp+70h] [rbp-11h] BYREF
  LPCWCH *p_lpString2; // [rsp+78h] [rbp-9h]
  const WCHAR *v53; // [rsp+80h] [rbp-1h] BYREF
  char v54; // [rsp+88h] [rbp+7h]
  __int64 *v55; // [rsp+90h] [rbp+Fh] BYREF
  char v56; // [rsp+98h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  LODWORD(v47) = a2;
  v48 = a3;
  if ( !a1 )
  {
    v6 = 531LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a4 )
  {
    v6 = 532LL;
    goto LABEL_3;
  }
  *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v45 = 0LL;
  p_lpString2 = &lpString2;
  lpString2 = 0LL;
  v53 = 0LL;
  v54 = 1;
  v8 = SRAddPackageDependency(a1, a3, &v45, &v53);
  if ( v54 )
  {
    v9 = (WCHAR *)*p_lpString2;
    *p_lpString2 = v53;
    if ( v9 )
      MemoryFree(v9);
  }
  if ( (v8 & 0x80000000) == 0 )
  {
    RtlAcquireSRWLockExclusive(&ARI::Globals::packageInfoLock);
    v55 = &v45;
    v56 = 1;
    v46 = 0LL;
    v11 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
            0LL,
            (void *)lpString2,
            (const unsigned __int16 *)&v46,
            v10);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22D,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v11);
      v13 = v46;
LABEL_53:
      ARI::Free((ARI *)v13, v12);
      wil::details::lambda_call__lambda_3aee6d6404814ebbe7a23a6eb80ff4e3___::_lambda_call__lambda_3aee6d6404814ebbe7a23a6eb80ff4e3___((__int64)&v55);
      RtlReleaseSRWLockExclusive(&ARI::Globals::packageInfoLock);
      goto LABEL_54;
    }
    v13 = v46;
    v51 = (void *)-1LL;
    *(_QWORD *)v49 = 0LL;
    Src = 0LL;
    v14 = ARI::DependencyMiniRepository::Open((WCHAR *)v46, v49, (unsigned __int16 **)&Src, &v51);
    v8 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x231,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v14);
LABEL_52:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v51);
      goto LABEL_53;
    }
    v15 = (unsigned __int16 *)Src;
    v16 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, *(unsigned __int64 *)v49);
    v8 = v16;
    if ( v16 < 0 )
    {
      v18 = (struct _EVENT_DATA_DESCRIPTOR *)&stru_18025EEC0;
      if ( v13 )
        v18 = v13;
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        v18,
        (const unsigned __int16 *)(unsigned int)v16,
        v17,
        0,
        0x38495241u,
        v15);
      goto LABEL_52;
    }
    v19 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xB0uLL);
    if ( v19 )
    {
      v20 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v19);
      v21 = v20;
      v22 = v20;
      if ( v20 )
      {
        v23 = (const unsigned __int16 *)&stru_18025EEC0;
        if ( v13 )
          v23 = (const unsigned __int16 *)v13;
        DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(
                                     (struct ARI::DependencyMiniRepository::_HEADER *)v15,
                                     v23,
                                     v20);
        v8 = DependencyMiniRepository;
        if ( DependencyMiniRepository < 0 )
        {
          v25 = (unsigned int)DependencyMiniRepository;
          v26 = 572LL;
          goto LABEL_50;
        }
        v27 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)v21 + 12);
        if ( v27 )
        {
          Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
                   *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)v21 + 12),
                   0);
          if ( Node )
          {
            FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)Node + 8));
            if ( CompareStringOrdinal(FullName, v30, lpString2, -1, 1) == 2 )
            {
              v44 = 0;
              v31 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraphByPackageFullName(
                      v27,
                      (WCHAR *)lpString2,
                      &v44);
              v8 = v31;
              if ( v31 < 0 )
              {
                v25 = (unsigned int)v31;
                v26 = 580LL;
                goto LABEL_50;
              }
              if ( v44 )
              {
                v33 = v48;
                if ( (v48 & 1) != 0 )
                  *((_DWORD *)v21 + 6) = v44;
                v34 = (int)v47;
                *((_DWORD *)v21 + 4) |= 8u;
                v47 = 0LL;
                *((_DWORD *)v21 + 5) = v34;
                *((_QWORD *)v21 + 4) = v45;
                v35 = ARI::ProcessPackageGraphEntry::Insert(v32, v21, v33, &v47);
                v8 = v35;
                if ( v35 >= 0 )
                {
                  v22 = 0LL;
                  _InterlockedAdd((volatile signed __int32 *)&ARI::Globals::generationId, 1u);
                  updated = ARI::Globals::UpdateLoaderAlternatePath();
                  v8 = updated;
                  if ( updated >= 0 )
                  {
                    *a4 = v45;
                    v45 = 0LL;
                    if ( a5 )
                    {
                      *a5 = lpString2;
                      lpString2 = 0LL;
                    }
                    v13 = v46;
                    v8 = 0;
                  }
                  else
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x25B,
                      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                      (const char *)(unsigned int)updated);
                    v13 = v46;
                    ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
                      v46,
                      (const unsigned __int16 *)v8,
                      v38,
                      v39);
                    v41 = ARI::ProcessPackageGraphEntry::Remove(v40, v21, v47);
                    if ( v41 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x25F,
                        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                        (const char *)(unsigned int)v41);
                  }
                  goto LABEL_51;
                }
                v25 = (unsigned int)v35;
                v26 = 596LL;
LABEL_50:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v26,
                  (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)v25);
LABEL_51:
                ARI::Free(v22, v37);
                goto LABEL_52;
              }
              v8 = -2147418113;
              v26 = 581LL;
            }
            else
            {
              v8 = -2147418113;
              v26 = 578LL;
            }
          }
          else
          {
            v8 = -2147418113;
            v26 = 577LL;
          }
        }
        else
        {
          v8 = -2147418113;
          v26 = 575LL;
        }
LABEL_49:
        v25 = v8;
        goto LABEL_50;
      }
    }
    else
    {
      v22 = 0LL;
    }
    v8 = -2147024882;
    v26 = 571LL;
    goto LABEL_49;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x220,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)v8);
LABEL_54:
  v42 = (WCHAR *)lpString2;
  lpString2 = 0LL;
  if ( v42 )
    MemoryFree(v42);
  return v8;
}
