/*
 * XREFs of ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180061168
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009B3C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180164B00 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180007C80 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180014D78 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetStagedPackageOrigin @ 0x180017810 (GetStagedPackageOrigin.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180027FE4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180061E00 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x1800625E4 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18008329C (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18008B12C (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800B9190 (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1801642A4 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 */

__int64 __fastcall AppIntegrityExtensions::GenerateListOfPackagesToValidate(
        struct _APPX_PROCESS_CONTEXT *a1,
        char a2,
        const unsigned __int16 *a3,
        void *a4,
        struct _SINGLE_LIST_ENTRY **a5,
        unsigned int *a6)
{
  struct _SINGLE_LIST_ENTRY **v7; // r13
  unsigned int v8; // r12d
  _WORD *v9; // r15
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v10; // r8
  struct _SINGLE_LIST_ENTRY *v11; // r14
  int DependencyGraph; // eax
  int v13; // ebx
  __int64 v14; // rax
  char *v15; // r13
  unsigned int v16; // edx
  int v17; // eax
  char *FullName; // rax
  int v19; // eax
  int v20; // eax
  bool v21; // r9
  PackageOrigin v22; // r12d
  int v23; // eax
  int IsFileSystemObjectTrustable; // eax
  __int64 v25; // rax
  unsigned int *v26; // rax
  int PackageEntry; // eax
  _SINGLE_LIST_ENTRY *v28; // rcx
  unsigned int v30; // [rsp+30h] [rbp-1D8h]
  bool v32; // [rsp+39h] [rbp-1CFh] BYREF
  bool v33; // [rsp+3Ah] [rbp-1CEh] BYREF
  unsigned int *v34; // [rsp+40h] [rbp-1C8h]
  struct _SINGLE_LIST_ENTRY **v35; // [rsp+48h] [rbp-1C0h]
  PackageOrigin origin; // [rsp+50h] [rbp-1B8h] BYREF
  unsigned int v37; // [rsp+54h] [rbp-1B4h]
  PVOID P; // [rsp+58h] [rbp-1B0h] BYREF
  PVOID v39; // [rsp+60h] [rbp-1A8h]
  void *v40; // [rsp+68h] [rbp-1A0h]
  void *v41; // [rsp+70h] [rbp-198h] BYREF
  struct _SINGLE_LIST_ENTRY *v42; // [rsp+78h] [rbp-190h]
  _QWORD v43[2]; // [rsp+80h] [rbp-188h] BYREF
  PCWSTR pszPathIn; // [rsp+90h] [rbp-178h]
  void *v45; // [rsp+98h] [rbp-170h]
  char *v46; // [rsp+A0h] [rbp-168h]
  unsigned int *v47; // [rsp+A8h] [rbp-160h]
  struct _SINGLE_LIST_ENTRY **v48; // [rsp+B0h] [rbp-158h]
  PVOID v49; // [rsp+B8h] [rbp-150h]
  WCHAR packageFullName[128]; // [rsp+C0h] [rbp-148h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v45 = a4;
  pszPathIn = a3;
  v7 = a5;
  v35 = a5;
  v48 = a5;
  v34 = a6;
  v47 = a6;
  origin = PackageOrigin_Unknown;
  v8 = 0;
  v30 = 0;
  v9 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)8, &P);
  v11 = (struct _SINGLE_LIST_ENTRY *)P;
  if ( P )
    *(_QWORD *)P = 0LL;
  else
    v11 = 0LL;
  v43[1] = v11;
  if ( !v11 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x285,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_65;
  }
  v11->Next = 0LL;
  DependencyGraph = ReservedForLocalUse::GetDependencyGraph(a1, (struct _APPX_PROCESS_CONTEXT *)v43, v10);
  v13 = DependencyGraph;
  if ( DependencyGraph < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x295,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)DependencyGraph);
  if ( v13 < 0 )
  {
    v26 = v34;
    goto LABEL_56;
  }
  v14 = v43[0];
  v15 = (char *)(v43[0] + 16LL);
  v16 = 0;
  while ( 1 )
  {
    v37 = v16;
    v46 = v15;
    if ( v16 >= *(_DWORD *)(v14 + 12) )
      break;
    v42 = 0LL;
    if ( !v15 )
    {
      v13 = -2147418113;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x29D,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x8000FFFFLL);
      v7 = v35;
      v26 = v34;
      goto LABEL_56;
    }
    v17 = StringCchLengthW(
            (const unsigned __int16 *)&v15[*((unsigned int *)v15 + 2) + 8],
            0x8000LL,
            (unsigned __int64 *)&P);
    v13 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2AB,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v17);
    if ( v13 < 0 )
    {
      v8 = v30;
      v7 = v35;
      v26 = v34;
      goto LABEL_56;
    }
    if ( !v9 )
      goto LABEL_35;
    if ( P > v39 )
    {
      Common::GlobalHeap::Free(v9);
      v40 = 0LL;
LABEL_35:
      v39 = P;
      v49 = P;
      v25 = 2LL * ((_QWORD)P + 1);
      if ( !is_mul_ok((unsigned __int64)P + 1, 2uLL) )
        v25 = -1LL;
      v41 = 0LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)v25, &v41);
      v9 = v41;
      v40 = v41;
      if ( !v41 )
      {
        v13 = -2147024882;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2B7,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8007000ELL);
        v8 = v30;
        v7 = v35;
        v26 = v34;
        goto LABEL_56;
      }
    }
    *v9 = 0;
    FullName = (char *)ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v15 + 8));
    v19 = StringCchCopyW((char *)packageFullName, 128LL, FullName);
    v13 = v19;
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BE,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v19);
    if ( v13 < 0 )
    {
      v8 = v30;
      v7 = v35;
      v26 = v34;
      goto LABEL_56;
    }
    v20 = StringCchCopyW((char *)v9, (__int64)v39 + 1, &v15[*((unsigned int *)v15 + 2) + 8]);
    v13 = v20;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BF,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v20);
    if ( v13 < 0 )
    {
      v8 = v30;
      v7 = v35;
      v26 = v34;
      goto LABEL_56;
    }
    if ( GetStagedPackageOrigin(packageFullName, &origin) )
    {
      v13 = -2147009284;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C6,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x80073CFCLL);
      v8 = v30;
      v7 = v35;
      v26 = v34;
      goto LABEL_56;
    }
    v22 = origin;
    if ( origin != PackageOrigin_Store
      && !AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(origin, packageFullName) )
    {
      goto LABEL_32;
    }
    if ( a2 )
    {
      v23 = AppIntegrityExtensions::PerformPathConsistencyChecks(packageFullName, v9, pszPathIn, &v32);
      v13 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D5,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)v23);
      if ( v13 < 0 )
      {
        v8 = v30;
        v7 = v35;
        v26 = v34;
        goto LABEL_56;
      }
      if ( !v32 )
      {
        v13 = -2147418113;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D6,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8000FFFFLL);
        v8 = v30;
        v7 = v35;
        v26 = v34;
        goto LABEL_56;
      }
    }
    IsFileSystemObjectTrustable = TrustLabelAceHelpers::IsFileSystemObjectTrustable(
                                    v9,
                                    v45,
                                    1,
                                    v21,
                                    v22 == PackageOrigin_Store,
                                    &v33);
    v13 = IsFileSystemObjectTrustable;
    if ( IsFileSystemObjectTrustable < 0 )
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityFailedToQueryDirectoryTrustState,
        packageFullName,
        IsFileSystemObjectTrustable);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E6,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v13);
      v8 = v30;
      v7 = v35;
      v26 = v34;
      goto LABEL_56;
    }
    if ( !v33 )
    {
      PackageEntry = ReservedForLocalUse::PackageListEntry::CreatePackageEntry(packageFullName);
      v13 = PackageEntry;
      if ( PackageEntry < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2EA,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)PackageEntry);
      if ( v13 < 0 )
      {
        v8 = v30;
        v7 = v35;
        v26 = v34;
        goto LABEL_56;
      }
      v28 = v42 + 1;
      v42[1].Next = v11->Next;
      v11->Next = v28;
      v8 = ++v30;
    }
    else
    {
LABEL_32:
      v8 = v30;
    }
    v16 = v37 + 1;
    v15 += *(_DWORD *)v15 + ((*(_DWORD *)v15 & 3) != 0 ? 4 - (*(_DWORD *)v15 & 3u) : 0);
    v14 = v43[0];
  }
  v7 = v35;
  v26 = v34;
LABEL_56:
  if ( v13 >= 0 )
  {
    if ( v7 )
      *v7 = v11;
    *v26 = v8;
    goto LABEL_60;
  }
LABEL_65:
  if ( v11 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v11);
    Common::GlobalHeap::Free(v11);
  }
LABEL_60:
  if ( v9 )
    Common::GlobalHeap::Free(v9);
  return (unsigned int)v13;
}
