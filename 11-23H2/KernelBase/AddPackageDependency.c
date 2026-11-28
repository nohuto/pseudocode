/*
 * XREFs of AddPackageDependency @ 0x18014FDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180013F34 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180014D78 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180014DE4 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     ??1?$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ @ 0x180014E20 (--1-$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180014EE8 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180015984 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001B20C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x18001C558 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001D6A0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18001D80C (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001E21C (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180068200 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18008A608 (-MemoryFree@@YAXPEAX@Z.c)
 *     wil::details::lambda_call__lambda_607e8e3914739413a676e49e27232b68___::_lambda_call__lambda_607e8e3914739413a676e49e27232b68___ @ 0x1800B6DA4 (wil--details--lambda_call__lambda_607e8e3914739413a676e49e27232b68___--_lambda_call__lambda_607e.c)
 *     ?LockPackageInfoExclusive@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8F88 (-LockPackageInfoExclusive@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ??1?$unique_ptr@V?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@Uprocess_heap_deleter@3@@wistd@@QEAA@XZ @ 0x180130C34 (--1-$unique_ptr@V-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x18014F138 (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18014F634 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x18014F964 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@I0@Z @ 0x18015AB4C (-Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@I0@Z.c)
 *     ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z @ 0x18015ABC8 (-Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z.c)
 */

__int64 __fastcall AddPackageDependency(__int64 a1, int a2, unsigned int a3, _QWORD *a4, LPCWCH *a5)
{
  __int64 v8; // rdx
  unsigned int v9; // ebx
  LPCWCH *v10; // rsi
  WCHAR *v11; // rcx
  unsigned __int16 **v12; // r9
  signed int v13; // eax
  void *v14; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v15; // rbx
  signed int v16; // eax
  unsigned int v17; // edi
  void *v18; // rdx
  unsigned __int16 *v19; // r15
  int v20; // eax
  const unsigned __int16 *v21; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v22; // rcx
  ARI::ProcessPackageGraphEntry *v23; // rax
  ARI::ProcessPackageGraphEntry *v24; // rax
  ARI::ProcessPackageGraphEntry *v25; // rdi
  const unsigned __int16 *v26; // rcx
  int DependencyMiniRepository; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v30; // rbx
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax
  const WCHAR *FullName; // rax
  int v33; // r10d
  int v34; // eax
  struct ARI::ProcessPackageGraphEntry **v35; // rcx
  int v36; // eax
  int updated; // eax
  void *v38; // rdx
  const unsigned __int16 *v39; // r8
  const unsigned __int16 *v40; // r9
  struct ARI::ProcessPackageGraphEntry **v41; // rcx
  int v42; // eax
  void *v43; // rdx
  void *v44; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v46; // [rsp+38h] [rbp-41h] BYREF
  void *v47; // [rsp+40h] [rbp-39h] BYREF
  _RTL_SRWLOCK *v48; // [rsp+48h] [rbp-31h] BYREF
  ARI *v49; // [rsp+50h] [rbp-29h] BYREF
  LPCWCH lpString2; // [rsp+58h] [rbp-21h] BYREF
  __int64 *v51; // [rsp+60h] [rbp-19h] BYREF
  char v52; // [rsp+68h] [rbp-11h]
  __int64 v53; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int16 v54[4]; // [rsp+78h] [rbp-1h] BYREF
  ARI::DependencyMiniRepository::_HEADER *Src; // [rsp+80h] [rbp+7h] BYREF
  struct ARI::ProcessPackageGraphEntry *v56; // [rsp+88h] [rbp+Fh] BYREF
  LPCWCH *p_lpString2; // [rsp+90h] [rbp+17h]
  const WCHAR *v58; // [rsp+98h] [rbp+1Fh] BYREF
  char v59; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]
  unsigned int v61; // [rsp+D8h] [rbp+5Fh] BYREF

  if ( a1 )
  {
    if ( !a4 )
    {
      v8 = 560LL;
      goto LABEL_3;
    }
    v10 = a5;
    *a4 = 0LL;
    if ( v10 )
      *v10 = 0LL;
    v53 = 0LL;
    p_lpString2 = &lpString2;
    lpString2 = 0LL;
    v58 = 0LL;
    v59 = 1;
    v9 = SRAddPackageDependency(a1, a3, &v53, &v58);
    if ( v59 )
    {
      v11 = (WCHAR *)*p_lpString2;
      *p_lpString2 = v58;
      if ( v11 )
        MemoryFree(v11);
    }
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23C,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)v9);
LABEL_54:
      wistd::unique_ptr<wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>,wil::process_heap_deleter>::~unique_ptr<wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>,wil::process_heap_deleter>((void **)&lpString2);
      return v9;
    }
    ARI::Globals::LockPackageInfoExclusive(&v48);
    v51 = &v53;
    v52 = 1;
    v46 = 0LL;
    v13 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
            0LL,
            (void *)lpString2,
            (const unsigned __int16 *)&v46,
            v12);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x249,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v13);
LABEL_53:
      ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
        (ARI **)&v46,
        v14);
      wil::details::lambda_call__lambda_607e8e3914739413a676e49e27232b68___::_lambda_call__lambda_607e8e3914739413a676e49e27232b68___((__int64)&v51);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v48);
      goto LABEL_54;
    }
    v15 = v46;
    v47 = (void *)-1LL;
    *(_QWORD *)v54 = 0LL;
    Src = 0LL;
    v16 = ARI::DependencyMiniRepository::Open((WCHAR *)v46, v54, (unsigned __int16 **)&Src, &v47);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24D,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v16);
LABEL_17:
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v47);
      ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
        (ARI **)&v46,
        v18);
      wil::details::lambda_call__lambda_607e8e3914739413a676e49e27232b68___::_lambda_call__lambda_607e8e3914739413a676e49e27232b68___((__int64)&v51);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v48);
      v9 = v17;
      goto LABEL_54;
    }
    v19 = (unsigned __int16 *)Src;
    v20 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, *(unsigned __int64 *)v54);
    v17 = v20;
    if ( v20 < 0 )
    {
      v22 = (struct _EVENT_DATA_DESCRIPTOR *)&stru_1802C2420;
      if ( v15 )
        v22 = v15;
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        v22,
        (const unsigned __int16 *)(unsigned int)v20,
        v21,
        0,
        0x38495241u,
        v19);
      goto LABEL_17;
    }
    v23 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xB0uLL);
    if ( v23 )
    {
      v24 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v23);
      v49 = v24;
      v25 = v24;
      if ( v24 )
      {
        v26 = (const unsigned __int16 *)&stru_1802C2420;
        if ( v15 )
          v26 = (const unsigned __int16 *)v15;
        DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(
                                     (struct ARI::DependencyMiniRepository::_HEADER *)v19,
                                     v26,
                                     v24);
        v9 = DependencyMiniRepository;
        if ( DependencyMiniRepository < 0 )
        {
          v28 = (unsigned int)DependencyMiniRepository;
          v29 = 600LL;
          goto LABEL_51;
        }
        v30 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)v25 + 12);
        if ( v30 )
        {
          Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
                   *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)v25 + 12),
                   0);
          if ( Node )
          {
            FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)Node + 8));
            if ( CompareStringOrdinal(FullName, v33 - 1, lpString2, -1, 1) == 2 )
            {
              v61 = 0;
              v34 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraphByPackageFullName(
                      v30,
                      (WCHAR *)lpString2,
                      &v61);
              v9 = v34;
              if ( v34 < 0 )
              {
                v28 = (unsigned int)v34;
                v29 = 608LL;
                goto LABEL_51;
              }
              if ( v61 )
              {
                if ( (a3 & 1) != 0 )
                  *((_DWORD *)v25 + 6) = v61;
                *((_DWORD *)v25 + 4) |= 8u;
                *((_DWORD *)v25 + 5) = a2;
                *((_QWORD *)v25 + 4) = v53;
                v56 = 0LL;
                v36 = ARI::ProcessPackageGraphEntry::Insert(v35, v25, a3, &v56);
                v9 = v36;
                if ( v36 >= 0 )
                {
                  v49 = 0LL;
                  _InterlockedIncrement((volatile signed __int32 *)&ARI::Globals::s_generationId);
                  updated = ARI::Globals::UpdateLoaderAlternatePath();
                  v9 = updated;
                  if ( updated >= 0 )
                  {
                    *a4 = v53;
                    v53 = 0LL;
                    if ( v10 )
                    {
                      *v10 = lpString2;
                      lpString2 = 0LL;
                    }
                    ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
                      &v49,
                      v38);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v47);
                    ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
                      (ARI **)&v46,
                      v44);
                    wil::details::lambda_call__lambda_607e8e3914739413a676e49e27232b68___::_lambda_call__lambda_607e8e3914739413a676e49e27232b68___((__int64)&v51);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v48);
                    v9 = 0;
                    goto LABEL_54;
                  }
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x277,
                    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                    (const char *)(unsigned int)updated);
                  ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
                    v46,
                    (const unsigned __int16 *)v9,
                    v39,
                    v40);
                  v42 = ARI::ProcessPackageGraphEntry::Remove(v41, v25, v56);
                  if ( v42 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x27B,
                      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                      (const char *)(unsigned int)v42);
                  goto LABEL_52;
                }
                v28 = (unsigned int)v36;
                v29 = 624LL;
LABEL_51:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v29,
                  (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)v28);
LABEL_52:
                ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
                  &v49,
                  v43);
                wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v47);
                goto LABEL_53;
              }
              v9 = -2147418113;
              v29 = 609LL;
            }
            else
            {
              v9 = -2147418113;
              v29 = 606LL;
            }
          }
          else
          {
            v9 = -2147418113;
            v29 = 605LL;
          }
        }
        else
        {
          v9 = -2147418113;
          v29 = 603LL;
        }
LABEL_50:
        v28 = v9;
        goto LABEL_51;
      }
    }
    else
    {
      v49 = 0LL;
    }
    v9 = -2147024882;
    v29 = 599LL;
    goto LABEL_50;
  }
  v8 = 559LL;
LABEL_3:
  v9 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)0x80070057LL);
  return v9;
}
