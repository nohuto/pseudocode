/*
 * XREFs of RefreshPackageInfo @ 0x180150790
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageFullName @ 0x1800133A0 (GetCurrentPackageFullName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180013F34 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??1?$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ @ 0x180014E20 (--1-$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180014EE8 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180015984 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001B20C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x18001C558 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18001D594 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001D6A0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18001D80C (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001E21C (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180068200 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ @ 0x1800B839C (-Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic@@@details@wil@@QEAA_NXZ @ 0x1800B851C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgSt.c)
 *     ?LockPackageInfoExclusive@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8F88 (-LockPackageInfoExclusive@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0 (-LockPackageInfoShared@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180130BF0.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x18014F398 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18014F634 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x18014F964 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 */

__int64 __fastcall RefreshPackageInfo(LPCWCH lpString2)
{
  unsigned __int16 **v3; // r9
  unsigned int v4; // edi
  signed int v5; // eax
  void *v6; // rdx
  signed int v7; // eax
  struct ARI::DependencyMiniRepository::_HEADER *v8; // r15
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v11; // rcx
  ARI::ProcessPackageGraphEntry *v12; // rax
  void *v13; // rdx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v14; // rsi
  struct _EVENT_DATA_DESCRIPTOR *v15; // rax
  int DependencyMiniRepository; // eax
  void *v17; // rdx
  void *v18; // rdx
  void *v19; // rdx
  char IsEnabled; // al
  ReservedForLocalUse *v21; // rcx
  int updated; // eax
  void *v23; // rdx
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r9
  void *v26; // rdx
  void *v27; // rdx
  unsigned __int16 *v28; // [rsp+28h] [rbp-D8h]
  struct _EVENT_DATA_DESCRIPTOR *v29; // [rsp+30h] [rbp-D0h] BYREF
  void *v30; // [rsp+38h] [rbp-C8h] BYREF
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v31; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 packageFullNameLength; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v33; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v34[4]; // [rsp+58h] [rbp-A8h] BYREF
  ARI::DependencyMiniRepository::_HEADER *Src; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_SRWLOCK *v36; // [rsp+68h] [rbp-98h] BYREF
  WCHAR packageFullName[128]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( !ARI::Globals::packageId )
    return 2147958100LL;
  if ( lpString2 )
  {
    ARI::Globals::LockPackageInfoShared((__int64)&v33);
    if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(
           *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Globals::ppg + 12),
           lpString2) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v33);
      return 0LL;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v33);
  }
  packageFullNameLength = 128;
  GetCurrentPackageFullName(&packageFullNameLength, packageFullName);
  ARI::Globals::LockPackageInfoExclusive(&v36);
  if ( *((_QWORD *)ARI::Globals::ppg + 1) )
  {
    v4 = 50;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic>::GetImpl'::`2'::impl) )
      wil::details::in1diag3::Log_Win32Msg(
        retaddr,
        437LL,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)0x32,
        (unsigned __int64)"RefreshPackageInfo() not supported if Dynamic Dependencies are in the package graph",
        (const char *)v28);
    goto LABEL_36;
  }
  v29 = 0LL;
  v5 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, packageFullName, (const unsigned __int16 *)&v29, v3);
  v4 = v5;
  if ( v5 >= 0 )
  {
    *(_QWORD *)v34 = 0LL;
    Src = 0LL;
    v30 = (void *)-1LL;
    v7 = ARI::DependencyMiniRepository::Open((WCHAR *)v29, v34, (unsigned __int16 **)&Src, &v30);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v8 = Src;
      v9 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, *(unsigned __int64 *)v34);
      v4 = v9;
      if ( v9 >= 0 )
      {
        v12 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xB0uLL);
        if ( v12 )
        {
          v31 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v12);
          v14 = v31;
          if ( v31 )
          {
            v15 = (struct _EVENT_DATA_DESCRIPTOR *)&stru_1802C2420;
            if ( v29 )
              v15 = v29;
            DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(
                                         v8,
                                         (const unsigned __int16 *)v15,
                                         (struct ARI::ProcessPackageGraphEntry *)v31);
            v4 = DependencyMiniRepository;
            if ( DependencyMiniRepository >= 0 )
            {
              if ( !ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(v14[12], lpString2) )
              {
                ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
                  (ARI **)&v31,
                  v18);
                wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v30);
                ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
                  (ARI **)&v29,
                  v19);
                v4 = -2147009196;
                goto LABEL_36;
              }
              ARI::ProcessPackageGraphEntry::Free((ARI **)ARI::Globals::ppg, v18);
              v31 = 0LL;
              ARI::Globals::ppg = (struct ARI::ProcessPackageGraphEntry *)v14;
              IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic>::GetImpl'::`2'::impl);
              v21 = ARI::Globals::ppgStatic;
              if ( IsEnabled )
                v21 = ARI::Globals::ppg;
              ARI::Globals::ppgStatic = v21;
              _InterlockedIncrement((volatile signed __int32 *)&ARI::Globals::s_generationId);
              updated = ARI::Globals::UpdateLoaderAlternatePath();
              v4 = updated;
              if ( updated >= 0 )
              {
                ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
                  (ARI **)&v31,
                  v23);
                wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v30);
                ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
                  (ARI **)&v29,
                  v26);
                v4 = 0;
                goto LABEL_36;
              }
              ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
                v29,
                (const unsigned __int16 *)(unsigned int)updated,
                v24,
                v25);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1CB,
                (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)(unsigned int)DependencyMiniRepository);
            }
            ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
              (ARI **)&v31,
              v17);
            goto LABEL_15;
          }
        }
        else
        {
          v31 = 0LL;
        }
        ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
          (ARI **)&v31,
          v13);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v30);
        ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
          (ARI **)&v29,
          v27);
        v4 = -2147024882;
        goto LABEL_36;
      }
      v11 = (struct _EVENT_DATA_DESCRIPTOR *)&stru_1802C2420;
      if ( v29 )
        v11 = v29;
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        v11,
        (const unsigned __int16 *)(unsigned int)v9,
        v10,
        0,
        0x38495241u,
        (unsigned __int16 *)v8);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BF,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v7);
    }
LABEL_15:
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v30);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BB,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v5);
LABEL_12:
  ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>((ARI **)&v29, v6);
LABEL_36:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v36);
  return v4;
}
