/*
 * XREFs of AddPackageDependency2 @ 0x18011AE60
 * Callers:
 *     AddPackageDependency @ 0x180112DD0 (AddPackageDependency.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@434AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002424 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800224B0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x1800226EC (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180022724 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180028D28 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18007519C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x1800771D0 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077304 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CompareStringOrdinal @ 0x1800960D0 (CompareStringOrdinal.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800C90D0 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7250 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800F39C8 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800F3DA0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FBF18 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1801064BC (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z @ 0x180109FD0 (-Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUprocess_heap_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18010B8B0 (--1-$out_param_t@V-$unique_ptr@$$BY0A@GUprocess_heap_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ.c)
 *     ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z @ 0x18010F728 (-Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z.c)
 *     ?SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z @ 0x18010FF5C (-SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z.c)
 *     ?SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x180149F08 (-SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall AddPackageDependency2(char *a1, int a2, unsigned int a3, _QWORD *a4, LPWCH *a5)
{
  __int64 v8; // rdx
  unsigned int v9; // ebx
  LPWCH *v11; // r15
  WCHAR *v12; // rcx
  unsigned __int16 **v13; // r9
  signed int v14; // eax
  int v15; // eax
  PVOID v16; // rbx
  signed int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned __int16 *v20; // rsi
  int v21; // eax
  ARI::DependencyMiniRepository *v22; // rcx
  ARI::ProcessPackageGraphEntry *v23; // rax
  struct ARI::ProcessPackageGraphEntry *v24; // rax
  struct ARI::ProcessPackageGraphEntry *v25; // rdi
  ARI::DependencyMiniRepository *v26; // rcx
  int DependencyMiniRepository; // esi
  __int64 v28; // rdx
  PVOID v29; // rcx
  int v30; // eax
  WCHAR *v31; // rcx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v32; // rsi
  __int64 v33; // rdx
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax
  const WCHAR *FullName; // rax
  int v36; // r10d
  int v37; // eax
  WCHAR *v38; // rcx
  int v39; // eax
  struct ARI::ProcessPackageGraphEntry **v40; // rcx
  unsigned int v41; // ebx
  int updated; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r9
  struct ARI::ProcessPackageGraphEntry **v48; // rcx
  int v49; // eax
  int v50; // eax
  WCHAR *v51; // rcx
  int v52; // eax
  WCHAR *v53; // rcx
  LPWCH penv; // [rsp+50h] [rbp-51h] BYREF
  __int64 v55; // [rsp+58h] [rbp-49h] BYREF
  void *v56; // [rsp+60h] [rbp-41h] BYREF
  _RTL_SRWLOCK *v57; // [rsp+68h] [rbp-39h] BYREF
  PVOID P; // [rsp+70h] [rbp-31h] BYREF
  unsigned __int16 v59[4]; // [rsp+78h] [rbp-29h] BYREF
  struct ARI::DependencyMiniRepository::_HEADER *Src; // [rsp+80h] [rbp-21h] BYREF
  struct ARI::ProcessPackageGraphEntry *v61; // [rsp+88h] [rbp-19h] BYREF
  const WCHAR *v62; // [rsp+90h] [rbp-11h] BYREF
  int v63[2]; // [rsp+98h] [rbp-9h] BYREF
  LPWCH *p_penv; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v65; // [rsp+A8h] [rbp+7h] BYREF
  char v66; // [rsp+B0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]
  unsigned int v68; // [rsp+100h] [rbp+5Fh] BYREF
  int v69; // [rsp+108h] [rbp+67h]

  v69 = a2;
  if ( !a1 )
  {
    v8 = 660LL;
LABEL_3:
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  if ( !*(_WORD *)a1 )
  {
    v8 = 661LL;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v8 = 662LL;
    goto LABEL_3;
  }
  v11 = a5;
  *a4 = 0LL;
  if ( v11 )
    *v11 = 0LL;
  v55 = 0LL;
  p_penv = &penv;
  penv = 0LL;
  v65 = 0LL;
  v66 = 1;
  v9 = SRAddPackageDependency(a1, a3, &v55, &v65);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::process_heap_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::process_heap_deleter>>((__int64)&p_penv);
  if ( (v9 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A5,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v9);
LABEL_13:
    v12 = penv;
    penv = 0LL;
    if ( v12 )
      FreeEnvironmentStringsW(v12);
    return v9;
  }
  wil::AcquireSRWLockExclusive(&v57, &ARI::Globals::s_packageInfoLock);
  P = 0LL;
  v14 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, penv, (const unsigned __int16 *)&P, v13);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B2,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v14);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
    if ( v55 )
    {
      v15 = SRRemovePackageDependency();
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v15);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v57);
    goto LABEL_13;
  }
  v16 = P;
  v56 = (void *)-1LL;
  *(_QWORD *)v59 = 0LL;
  Src = 0LL;
  v17 = ARI::DependencyMiniRepository::Open((WCHAR *)P, v59, (unsigned __int16 **)&Src, &v56);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B6,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v17);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
    if ( v55 )
    {
      v19 = SRRemovePackageDependency();
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v19);
    }
LABEL_83:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v57);
    v53 = penv;
    penv = 0LL;
    if ( v53 )
      FreeEnvironmentStringsW(v53);
    return v18;
  }
  v20 = (unsigned __int16 *)Src;
  v21 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, *(unsigned __int64 *)v59);
  v18 = v21;
  if ( v21 < 0 )
  {
    v22 = (ARI::DependencyMiniRepository *)L"<PEB>";
    if ( v16 )
      v22 = (ARI::DependencyMiniRepository *)v16;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      v22,
      (const unsigned __int16 *)(unsigned int)v21,
      *(int *)v59,
      0LL,
      0x38495241u,
      v20);
    goto LABEL_80;
  }
  v23 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xD0uLL);
  if ( !v23 || (v24 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v23), (v25 = v24) == 0LL) )
  {
    v18 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C0,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x8007000ELL);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
LABEL_80:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
    if ( v55 )
    {
      v52 = SRRemovePackageDependency();
      if ( v52 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v52);
    }
    goto LABEL_83;
  }
  v26 = (ARI::DependencyMiniRepository *)L"<PEB>";
  if ( v16 )
    v26 = (ARI::DependencyMiniRepository *)v16;
  DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(
                               (struct ARI::DependencyMiniRepository::_HEADER *)v20,
                               v26,
                               v24);
  if ( DependencyMiniRepository < 0 )
  {
    v28 = 705LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)DependencyMiniRepository);
LABEL_36:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v25);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
    v29 = v16;
LABEL_37:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v29);
    if ( v55 )
    {
      v30 = SRRemovePackageDependency();
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v30);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v57);
    v31 = penv;
    penv = 0LL;
    if ( v31 )
      FreeEnvironmentStringsW(v31);
    return (unsigned int)DependencyMiniRepository;
  }
  v32 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)v25 + 13);
  if ( !v32 )
  {
    v33 = 708LL;
    goto LABEL_53;
  }
  Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
           *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)v25 + 13),
           0);
  if ( !Node )
  {
    v33 = 710LL;
    goto LABEL_53;
  }
  FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)Node + 8));
  if ( CompareStringOrdinal(FullName, v36 - 1, penv, -1, 1) != 2 )
  {
    v33 = 711LL;
    goto LABEL_53;
  }
  v68 = 0;
  DependencyMiniRepository = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraphByPackageFullName(
                               v32,
                               penv,
                               &v68);
  if ( DependencyMiniRepository < 0 )
  {
    v28 = 713LL;
    goto LABEL_35;
  }
  if ( !v68 )
  {
    v33 = 714LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x8000FFFFLL);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v25);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
    if ( v55 )
    {
      v37 = SRRemovePackageDependency();
      if ( v37 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v37);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v57);
    v38 = penv;
    penv = 0LL;
    if ( v38 )
      FreeEnvironmentStringsW(v38);
    return 2147549183LL;
  }
  if ( (a3 & 2) != 0 )
  {
    *((_DWORD *)v25 + 6) = v68;
    ARI::ProcessPackageGraphEntry::SetAlternatePathForLoaderIsFirstPackageFamily(v25);
  }
  v39 = v69;
  *((_DWORD *)v25 + 4) |= 8u;
  *((_DWORD *)v25 + 5) = v39;
  *((_QWORD *)v25 + 4) = v55;
  DependencyMiniRepository = ARI::ProcessPackageGraphEntry::SetDependencyGraphId(v25, (const unsigned __int16 *)a1);
  if ( DependencyMiniRepository < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2D7,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)DependencyMiniRepository,
      (unsigned __int64)"%ls",
      a1);
    goto LABEL_36;
  }
  v61 = 0LL;
  DependencyMiniRepository = ARI::ProcessPackageGraphEntry::Insert(v40, v25, a3 & 1, &v61);
  if ( DependencyMiniRepository < 0 )
  {
    v28 = 732LL;
    goto LABEL_35;
  }
  v41 = _InterlockedIncrement((volatile signed __int32 *)&ARI::Globals::s_generationId);
  updated = ARI::Globals::UpdateLoaderAlternatePath();
  DependencyMiniRepository = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)updated);
    ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
      (ARI::DependencyMiniRepository *)P,
      (const unsigned __int16 *)(unsigned int)DependencyMiniRepository,
      v46,
      v47);
    v49 = ARI::ProcessPackageGraphEntry::Remove(v48, v25, (struct ARI::ProcessPackageGraphEntry **)v61);
    if ( v49 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E7,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v49);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
    v29 = P;
    goto LABEL_37;
  }
  if ( (unsigned int)dword_1803ADCD8 > 4 )
  {
    v62 = penv;
    *(_DWORD *)v59 = v69;
    v61 = (struct ARI::ProcessPackageGraphEntry *)0x1000000;
    v68 = v41;
    LODWORD(Src) = a3;
    *(_QWORD *)v63 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v43,
      (__int64)&unk_18036AB2C,
      v44,
      v45,
      (const WCHAR **)v63,
      (__int64)v59,
      (__int64)&Src,
      &v62,
      (__int64)&v68,
      (__int64)&v61);
  }
  *a4 = v55;
  v55 = 0LL;
  if ( v11 )
  {
    *v11 = penv;
    penv = 0LL;
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
  if ( v55 )
  {
    v50 = SRRemovePackageDependency();
    if ( v50 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2AC,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v50);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v57);
  v51 = penv;
  penv = 0LL;
  if ( v51 )
    FreeEnvironmentStringsW(v51);
  return 0LL;
}
