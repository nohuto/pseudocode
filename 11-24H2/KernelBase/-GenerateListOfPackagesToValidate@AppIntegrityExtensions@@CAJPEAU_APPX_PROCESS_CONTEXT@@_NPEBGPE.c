/*
 * XREFs of ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180028D64 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18015A270 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800291A4 (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     GetStagedPackageOrigin @ 0x18002A320 (GetStagedPackageOrigin.c)
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A3E4 (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18002A608 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18002AD1C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F6C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x1800B2074 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x1800E21F8 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x18012341C (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18013FD1C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall AppIntegrityExtensions::GenerateListOfPackagesToValidate(
        struct _APPX_PROCESS_CONTEXT *a1,
        char a2,
        const unsigned __int16 *a3,
        void *a4,
        struct _SINGLE_LIST_ENTRY **a5,
        unsigned int *a6)
{
  struct _SINGLE_LIST_ENTRY **v7; // r14
  unsigned int v8; // esi
  _WORD *v9; // r13
  void *Heap; // rax
  struct _SINGLE_LIST_ENTRY *v11; // rax
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v12; // r8
  struct _SINGLE_LIST_ENTRY *v13; // r12
  int DependencyGraph; // eax
  int v15; // ebx
  __int64 v16; // rax
  _DWORD *v17; // rdx
  unsigned int v18; // r8d
  unsigned __int64 v19; // rsi
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v20; // r14
  _WORD *v21; // rdx
  __int64 v22; // rcx
  bool v23; // zf
  const unsigned __int16 *FullName; // rax
  __int64 v25; // r9
  __int64 v26; // r8
  WCHAR *v27; // rcx
  __int64 v28; // rdx
  unsigned __int16 v29; // r10
  _WORD *v30; // r9
  unsigned __int64 v31; // rcx
  __int64 v32; // r8
  _WORD *v33; // rax
  __int64 v34; // rdx
  __int16 v35; // r10
  unsigned int StagedPackageOrigin; // eax
  unsigned int *v37; // r8
  bool v38; // r9
  unsigned int v39; // esi
  int v40; // r14d
  unsigned int Status; // esi
  int v42; // eax
  int IsFileSystemObjectTrustable; // eax
  int PackageEntry; // eax
  _SINGLE_LIST_ENTRY *v45; // rcx
  unsigned int *v46; // rax
  SIZE_T v47; // rax
  unsigned int v49; // [rsp+20h] [rbp-258h]
  unsigned int v50; // [rsp+30h] [rbp-248h]
  bool v51; // [rsp+38h] [rbp-240h] BYREF
  bool v52; // [rsp+39h] [rbp-23Fh] BYREF
  bool v53; // [rsp+3Ah] [rbp-23Eh] BYREF
  char v54; // [rsp+3Bh] [rbp-23Dh]
  unsigned int *v55; // [rsp+40h] [rbp-238h]
  struct _SINGLE_LIST_ENTRY **v56; // [rsp+48h] [rbp-230h]
  PackageOrigin origin; // [rsp+50h] [rbp-228h] BYREF
  int v58; // [rsp+54h] [rbp-224h]
  int v59; // [rsp+58h] [rbp-220h]
  unsigned __int16 v60[2]; // [rsp+5Ch] [rbp-21Ch] BYREF
  unsigned int v61; // [rsp+60h] [rbp-218h]
  _DWORD *v62; // [rsp+68h] [rbp-210h]
  __int64 v63; // [rsp+70h] [rbp-208h]
  unsigned __int64 v64; // [rsp+78h] [rbp-200h]
  __int64 v65; // [rsp+80h] [rbp-1F8h] BYREF
  void *v66; // [rsp+88h] [rbp-1F0h]
  void *v67; // [rsp+90h] [rbp-1E8h] BYREF
  WCHAR *v68; // [rsp+98h] [rbp-1E0h]
  __int64 v69; // [rsp+A0h] [rbp-1D8h]
  _WORD *v70; // [rsp+A8h] [rbp-1D0h]
  __int64 v71; // [rsp+B0h] [rbp-1C8h]
  struct _SINGLE_LIST_ENTRY *v72; // [rsp+B8h] [rbp-1C0h]
  struct _SINGLE_LIST_ENTRY *v73; // [rsp+C0h] [rbp-1B8h]
  _WORD *v74; // [rsp+C8h] [rbp-1B0h]
  __int64 v75; // [rsp+D0h] [rbp-1A8h]
  const unsigned __int16 *v76; // [rsp+D8h] [rbp-1A0h]
  __int64 v77; // [rsp+E0h] [rbp-198h]
  __int64 v78; // [rsp+E8h] [rbp-190h]
  _WORD *v79; // [rsp+F0h] [rbp-188h]
  unsigned __int64 v80; // [rsp+F8h] [rbp-180h]
  __int64 v81; // [rsp+100h] [rbp-178h]
  PCWSTR pszPathIn; // [rsp+108h] [rbp-170h]
  void *v83; // [rsp+110h] [rbp-168h]
  struct _SINGLE_LIST_ENTRY **v84; // [rsp+118h] [rbp-160h]
  unsigned int *v85; // [rsp+120h] [rbp-158h]
  unsigned __int64 v86; // [rsp+128h] [rbp-150h]
  WCHAR packageFullName[128]; // [rsp+130h] [rbp-148h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v83 = a4;
  pszPathIn = a3;
  v54 = a2;
  v7 = a5;
  v56 = a5;
  v84 = a5;
  v55 = a6;
  v85 = a6;
  origin = PackageOrigin_Unknown;
  v8 = 0;
  v50 = 0;
  v9 = 0LL;
  v66 = 0LL;
  v64 = 0LL;
  Heap = ReservedForLocalUse::GetHeap(a1);
  v11 = (struct _SINGLE_LIST_ENTRY *)RtlAllocateHeap(Heap, 0, 8uLL);
  v13 = 0LL;
  if ( v11 )
    v13 = v11;
  if ( v13 )
    v13->Next = 0LL;
  else
    v13 = 0LL;
  v73 = v13;
  if ( !v13 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x284,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL,
      v49);
    goto LABEL_96;
  }
  v13->Next = 0LL;
  v65 = 0LL;
  v62 = 0LL;
  DependencyGraph = ReservedForLocalUse::GetDependencyGraph(a1, (struct _APPX_PROCESS_CONTEXT *)&v65, v12);
  v15 = DependencyGraph;
  if ( DependencyGraph < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x294,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)DependencyGraph,
      v49);
  if ( v15 < 0 )
  {
    v46 = v55;
    goto LABEL_95;
  }
  v16 = v65;
  v17 = (_DWORD *)(v65 + 16);
  v18 = 0;
  while ( 1 )
  {
    v61 = v18;
    v62 = v17;
    if ( v18 >= *(_DWORD *)(v16 + 12) )
      break;
    v53 = 0;
    v72 = 0LL;
    if ( !v17 )
    {
      v15 = -2147418113;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x29C,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x8000FFFFLL,
        v49);
      v46 = v55;
      goto LABEL_95;
    }
    v19 = 0LL;
    v63 = 0LL;
    v20 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v17 + 2);
    v21 = (_WORD *)((char *)v17 + (unsigned int)v17[2] + 8);
    if ( v21 )
    {
      v22 = 0x8000LL;
      v75 = 0x8000LL;
      v74 = v21;
      v15 = 0;
      while ( 1 )
      {
        v23 = v22 == 0;
        if ( !v22 )
          break;
        if ( !*v21 )
        {
          v23 = v22 == 0;
          break;
        }
        v74 = ++v21;
        v75 = --v22;
      }
      if ( v23 )
        v15 = -2147024809;
      if ( v15 < 0 )
        v63 = 0LL;
      else
        v63 = 0x8000 - v22;
      v19 = v63;
    }
    else
    {
      v15 = -2147024809;
    }
    if ( v15 < 0 )
    {
      v63 = 0LL;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2AA,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v15,
        v49);
      v8 = v50;
      v7 = v56;
      v46 = v55;
      goto LABEL_95;
    }
    if ( v9 )
    {
      if ( v19 <= v64 )
        goto LABEL_27;
      Common::GlobalHeap::Free(v9);
      v66 = 0LL;
    }
    v64 = v19;
    v86 = v19;
    v47 = 2 * (v19 + 1);
    if ( !is_mul_ok(v19 + 1, 2uLL) )
      v47 = -1LL;
    v67 = 0LL;
    Common::GlobalHeap::Alloc(v47, &v67);
    v9 = v67;
    v66 = v67;
    if ( !v67 )
    {
      v15 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B6,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x8007000ELL,
        v49);
      v8 = v50;
      v7 = v56;
      v46 = v55;
      goto LABEL_95;
    }
LABEL_27:
    *v9 = 0;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(v20);
    v58 = 0;
    v25 = 2147483646LL;
    v78 = 2147483646LL;
    v76 = FullName;
    v26 = 128LL;
    v77 = 128LL;
    v27 = packageFullName;
    v68 = packageFullName;
    v15 = 0;
    v28 = 0LL;
    v69 = 0LL;
    while ( v26 )
    {
      if ( !v25 )
        goto LABEL_33;
      v29 = *FullName;
      if ( !*FullName )
        goto LABEL_33;
      v76 = ++FullName;
      *v27++ = v29;
      v68 = v27;
      v77 = --v26;
      v78 = --v25;
      v69 = ++v28;
    }
    v68 = --v27;
    v69 = v28 - 1;
    v15 = -2147024774;
LABEL_33:
    *v27 = 0;
    v58 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BD,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v15,
        v49);
      v8 = v50;
      v7 = v56;
      v46 = v55;
      goto LABEL_95;
    }
    v30 = (_WORD *)((char *)v62 + *(unsigned int *)v20 + 8);
    v31 = v64 + 1;
    v59 = 0;
    v15 = 0;
    if ( v64 > 0x7FFFFFFE )
      v15 = -2147024809;
    v59 = v15;
    if ( v15 < 0 )
    {
      if ( v64 != -1LL )
        *v9 = 0;
    }
    else
    {
      v32 = 2147483646LL;
      v81 = 2147483646LL;
      v79 = v30;
      v80 = v64 + 1;
      v33 = v9;
      v70 = v9;
      v15 = 0;
      v34 = 0LL;
      v71 = 0LL;
      while ( v31 )
      {
        if ( !v32 )
          goto LABEL_44;
        v35 = *v30;
        if ( !*v30 )
          goto LABEL_44;
        v79 = ++v30;
        *v33++ = v35;
        v70 = v33;
        v80 = --v31;
        v81 = --v32;
        v71 = ++v34;
      }
      v70 = --v33;
      v71 = v34 - 1;
      v15 = -2147024774;
LABEL_44:
      *v33 = 0;
      v59 = v15;
    }
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BE,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v15,
        v49);
      v8 = v50;
      v7 = v56;
      v46 = v55;
      goto LABEL_95;
    }
    StagedPackageOrigin = GetStagedPackageOrigin(packageFullName, &origin);
    v39 = StagedPackageOrigin;
    if ( StagedPackageOrigin )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0x2C2,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)StagedPackageOrigin,
        v49);
    if ( v39 )
    {
      v15 = -2147009284;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C5,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x80073CFCLL,
        v49);
      v8 = v50;
      v7 = v56;
      v46 = v55;
      goto LABEL_95;
    }
    if ( origin != PackageOrigin_Store )
    {
      if ( (unsigned int)(origin - 5) > 1 )
        goto LABEL_72;
      v40 = 0;
      *(_DWORD *)v60 = 0;
      if ( packageFullName[0] )
      {
        Status = ARI::Internal::GetStatus((ARI::Internal *)packageFullName, v60, v37);
        v40 = *(_DWORD *)v60;
      }
      else
      {
        Status = 87;
      }
      if ( Status )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x3DE,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)Status,
          v49);
      }
      else if ( (v40 & 0x20000) != 0 )
      {
        goto LABEL_56;
      }
      v51 = 0;
      if ( (int)AppIntegrityExtensions::GetIsPackageIntegrityForContentEnabledFromSRCache(packageFullName, &v51) < 0
        || !v51 )
      {
        goto LABEL_72;
      }
    }
LABEL_56:
    if ( v54 )
    {
      v52 = 0;
      v42 = AppIntegrityExtensions::PerformPathConsistencyChecks(packageFullName, v9, pszPathIn, &v52);
      v15 = v42;
      if ( v42 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D4,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)v42,
          v49);
      if ( v15 < 0 )
      {
        v8 = v50;
        v7 = v56;
        v46 = v55;
        goto LABEL_95;
      }
      if ( !v52 )
      {
        v15 = -2147418113;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D5,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8000FFFFLL,
          v49);
        v8 = v50;
        v7 = v56;
        v46 = v55;
        goto LABEL_95;
      }
    }
    IsFileSystemObjectTrustable = TrustLabelAceHelpers::IsFileSystemObjectTrustable(
                                    v9,
                                    v83,
                                    1,
                                    v38,
                                    origin == PackageOrigin_Store,
                                    &v53);
    v15 = IsFileSystemObjectTrustable;
    if ( IsFileSystemObjectTrustable < 0 )
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityFailedToQueryDirectoryTrustState,
        packageFullName,
        IsFileSystemObjectTrustable);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E5,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v15,
        v49);
      v8 = v50;
      v7 = v56;
      v46 = v55;
      goto LABEL_95;
    }
    if ( v53 )
    {
LABEL_72:
      v8 = v50;
      goto LABEL_73;
    }
    PackageEntry = ReservedForLocalUse::PackageListEntry::CreatePackageEntry(packageFullName);
    v15 = PackageEntry;
    if ( PackageEntry < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E9,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)PackageEntry,
        v49);
    if ( v15 < 0 )
    {
      v8 = v50;
      v7 = v56;
      v46 = v55;
      goto LABEL_95;
    }
    v45 = v72 + 1;
    v72[1].Next = v13->Next;
    v13->Next = v45;
    v8 = ++v50;
LABEL_73:
    v18 = v61 + 1;
    v17 = (_DWORD *)((char *)v62 + *v62 + ((*v62 & 3) != 0 ? 4 - (*v62 & 3u) : 0));
    v16 = v65;
    v7 = v56;
  }
  v46 = v55;
LABEL_95:
  if ( v15 >= 0 )
  {
    if ( v7 )
      *v7 = v13;
    *v46 = v8;
  }
  else
  {
LABEL_96:
    if ( v13 )
    {
      ReservedForLocalUse::PackageListEntry::ClearPackageList(v13);
      Common::GlobalHeap::Free(v13);
    }
  }
  if ( v9 )
    Common::GlobalHeap::Free(v9);
  return (unsigned int)v15;
}
