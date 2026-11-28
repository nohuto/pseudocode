/*
 * XREFs of ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180014B54
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002D900 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801361A0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     GetStagedPackageOrigin @ 0x1800105D0 (GetStagedPackageOrigin.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180013F48 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180016A64 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001DE6C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18002D360 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x18002D70C (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18008123C (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x180084F00 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800BEC6C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x180135E90 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 */

__int64 __fastcall AppIntegrityExtensions::GenerateListOfPackagesToValidate(
        struct _APPX_PROCESS_CONTEXT *a1,
        char a2,
        unsigned __int16 *a3,
        void *a4,
        struct _SINGLE_LIST_ENTRY **a5,
        unsigned int *a6,
        struct ZuneMusicRepairer **a7)
{
  struct _SINGLE_LIST_ENTRY **v8; // r13
  unsigned int v9; // r12d
  _WORD *v10; // r15
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v11; // r8
  struct _SINGLE_LIST_ENTRY *v12; // rsi
  int DependencyGraph; // eax
  int v14; // ebx
  __int64 v15; // rax
  _DWORD *v16; // r13
  unsigned int v17; // edx
  int v18; // eax
  const unsigned __int16 *FullName; // rax
  int v20; // eax
  int v21; // eax
  bool v22; // r9
  PackageOrigin v23; // r12d
  int v24; // eax
  int IsFileSystemObjectTrustable; // eax
  unsigned __int64 v26; // rax
  unsigned int *v27; // rax
  int PackageEntry; // eax
  _SINGLE_LIST_ENTRY *v29; // rcx
  unsigned int v31; // [rsp+30h] [rbp-1D8h]
  bool v33; // [rsp+39h] [rbp-1CFh] BYREF
  bool v34; // [rsp+3Ah] [rbp-1CEh] BYREF
  unsigned int *v35; // [rsp+40h] [rbp-1C8h]
  struct _SINGLE_LIST_ENTRY **v36; // [rsp+48h] [rbp-1C0h]
  PackageOrigin origin; // [rsp+50h] [rbp-1B8h] BYREF
  unsigned int v38; // [rsp+54h] [rbp-1B4h]
  PVOID P; // [rsp+58h] [rbp-1B0h] BYREF
  PVOID v40; // [rsp+60h] [rbp-1A8h]
  void *v41; // [rsp+68h] [rbp-1A0h]
  void *v42; // [rsp+70h] [rbp-198h] BYREF
  struct _SINGLE_LIST_ENTRY *v43; // [rsp+78h] [rbp-190h]
  _QWORD v44[2]; // [rsp+80h] [rbp-188h] BYREF
  unsigned __int16 *v45; // [rsp+90h] [rbp-178h]
  void *v46; // [rsp+98h] [rbp-170h]
  _DWORD *v47; // [rsp+A0h] [rbp-168h]
  unsigned int *v48; // [rsp+A8h] [rbp-160h]
  struct _SINGLE_LIST_ENTRY **v49; // [rsp+B0h] [rbp-158h]
  PVOID v50; // [rsp+B8h] [rbp-150h]
  WCHAR packageFullName[128]; // [rsp+C0h] [rbp-148h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v46 = a4;
  v45 = a3;
  v8 = a5;
  v36 = a5;
  v49 = a5;
  v35 = a6;
  v48 = a6;
  origin = PackageOrigin_Unknown;
  v9 = 0;
  v31 = 0;
  v10 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc(8uLL, &P);
  v12 = (struct _SINGLE_LIST_ENTRY *)P;
  if ( P )
    *(_QWORD *)P = 0LL;
  else
    v12 = 0LL;
  v44[1] = v12;
  if ( !v12 )
  {
    v14 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x29D,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_67;
  }
  v12->Next = 0LL;
  DependencyGraph = ReservedForLocalUse::GetDependencyGraph(a1, (struct _APPX_PROCESS_CONTEXT *)v44, v11);
  v14 = DependencyGraph;
  if ( DependencyGraph < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2AD,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)DependencyGraph);
  if ( v14 < 0 )
  {
    v27 = v35;
    goto LABEL_58;
  }
  v15 = v44[0];
  v16 = (_DWORD *)(v44[0] + 16LL);
  v17 = 0;
  while ( 1 )
  {
    v38 = v17;
    v47 = v16;
    if ( v17 >= *(_DWORD *)(v15 + 12) )
      break;
    v43 = 0LL;
    if ( !v16 )
    {
      v14 = -2147418113;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B5,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x8000FFFFLL);
      v8 = v36;
      v27 = v35;
      goto LABEL_58;
    }
    v18 = StringCchLengthW(
            (const unsigned __int16 *)((char *)v16 + (unsigned int)v16[2] + 8),
            0x8000uLL,
            (unsigned __int64 *)&P);
    v14 = v18;
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C3,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v18);
    if ( v14 < 0 )
    {
      v9 = v31;
      v8 = v36;
      v27 = v35;
      goto LABEL_58;
    }
    if ( !v10 )
      goto LABEL_37;
    if ( P > v40 )
    {
      Common::GlobalHeap::Free(v10);
      v41 = 0LL;
LABEL_37:
      v40 = P;
      v50 = P;
      v26 = 2LL * ((_QWORD)P + 1);
      if ( !is_mul_ok((unsigned __int64)P + 1, 2uLL) )
        v26 = -1LL;
      v42 = 0LL;
      Common::GlobalHeap::Alloc(v26, &v42);
      v10 = v42;
      v41 = v42;
      if ( !v42 )
      {
        v14 = -2147024882;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2CF,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8007000ELL);
        v9 = v31;
        v8 = v36;
        v27 = v35;
        goto LABEL_58;
      }
    }
    *v10 = 0;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v16 + 2));
    v20 = StringCchCopyW(packageFullName, 0x80uLL, FullName);
    v14 = v20;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D6,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v20);
    if ( v14 < 0 )
    {
      v9 = v31;
      v8 = v36;
      v27 = v35;
      goto LABEL_58;
    }
    v21 = StringCchCopyW(
            v10,
            (unsigned __int64)v40 + 1,
            (const unsigned __int16 *)((char *)v16 + (unsigned int)v16[2] + 8));
    v14 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D7,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v21);
    if ( v14 < 0 )
    {
      v9 = v31;
      v8 = v36;
      v27 = v35;
      goto LABEL_58;
    }
    if ( GetStagedPackageOrigin(packageFullName, &origin) )
    {
      v14 = -2147009284;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DE,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x80073CFCLL);
      v9 = v31;
      v8 = v36;
      v27 = v35;
      goto LABEL_58;
    }
    v23 = origin;
    if ( origin != PackageOrigin_Store
      && !AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(origin, packageFullName) )
    {
      goto LABEL_34;
    }
    if ( a2 )
    {
      v24 = AppIntegrityExtensions::PerformPathConsistencyChecks(packageFullName, v10, v45, &v33);
      v14 = v24;
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2ED,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)v24);
      if ( v14 < 0 )
      {
        v9 = v31;
        v8 = v36;
        v27 = v35;
        goto LABEL_58;
      }
      if ( !v33 )
      {
        v14 = -2147418113;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2EE,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8000FFFFLL);
        v9 = v31;
        v8 = v36;
        v27 = v35;
        goto LABEL_58;
      }
    }
    IsFileSystemObjectTrustable = TrustLabelAceHelpers::IsFileSystemObjectTrustable(
                                    v10,
                                    v46,
                                    1,
                                    v22,
                                    v23 == PackageOrigin_Store,
                                    &v34);
    v14 = IsFileSystemObjectTrustable;
    if ( IsFileSystemObjectTrustable < 0 )
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityFailedToQueryDirectoryTrustState,
        packageFullName,
        IsFileSystemObjectTrustable);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2FE,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v14);
      v9 = v31;
      v8 = v36;
      v27 = v35;
      goto LABEL_58;
    }
    if ( !v34 )
    {
      PackageEntry = ReservedForLocalUse::PackageListEntry::CreatePackageEntry(packageFullName);
      v14 = PackageEntry;
      if ( PackageEntry < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x302,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)PackageEntry);
      if ( v14 < 0 )
      {
        v9 = v31;
        v8 = v36;
        v27 = v35;
        goto LABEL_58;
      }
      v29 = v43 + 1;
      v43[1].Next = v12->Next;
      v12->Next = v29;
      v9 = ++v31;
    }
    else
    {
LABEL_34:
      v9 = v31;
    }
    v17 = v38 + 1;
    v16 = (_DWORD *)((char *)v16 + *v16 + ((*v16 & 3) != 0 ? 4 - (*v16 & 3u) : 0));
    v15 = v44[0];
  }
  v8 = v36;
  v27 = v35;
LABEL_58:
  if ( v14 >= 0 )
  {
    if ( v8 )
      *v8 = v12;
    *v27 = v9;
    goto LABEL_62;
  }
LABEL_67:
  if ( v12 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v12);
    Common::GlobalHeap::Free(v12);
  }
LABEL_62:
  if ( v10 )
    Common::GlobalHeap::Free(v10);
  return (unsigned int)v14;
}
