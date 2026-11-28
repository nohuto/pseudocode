/*
 * XREFs of AddDependencyToProcessPackageGraph @ 0x1800B5B60
 * Callers:
 *     <none>
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800095C8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     GetEffectivePackageStatusForUser @ 0x18000A340 (GetEffectivePackageStatusForUser.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000A93C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18000AE14 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000B214 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x18000FF80 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800101CC (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x1800106F8 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001089C (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800108B4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180010E60 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180011B20 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800128C8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180012F88 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180017E28 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001BB98 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??1?$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ @ 0x1800869C0 (--1-$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ.c)
 *     ??1PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180086A70 (--1PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x180086B5C (--1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180086BC8 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1800B61DC (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800B62F8 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z @ 0x1800B6448 (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z.c)
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1800B64D4 (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1800B658C (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180118594 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1AutoRtlWriterLock@Common@@QEAA@XZ @ 0x18011BF18 (--1AutoRtlWriterLock@Common@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x18011EF10 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18011F5EC (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x18011F91C (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 */

__int64 __fastcall AddDependencyToProcessPackageGraph(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int a3,
        unsigned int a4)
{
  void *v5; // rbx
  int v7; // r15d
  unsigned int v8; // esi
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  int IsBetterMatch; // eax
  __int64 v16; // rdx
  unsigned int EffectivePackageStatusForUser; // eax
  const char *v18; // r9
  void *v19; // rdx
  int IsRegistered; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  unsigned __int16 **v23; // r9
  signed int v24; // eax
  void *v25; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v26; // rbx
  signed int v27; // eax
  unsigned __int16 *v28; // r15
  int v29; // eax
  int v30; // edx
  ARI::DependencyMiniRepository *v31; // rcx
  ARI::ProcessPackageGraphEntry *v32; // rax
  ARI::ProcessPackageGraphEntry *v33; // rax
  ARI::ProcessPackageGraphEntry *v34; // rdi
  const unsigned __int16 *v35; // rdx
  int DependencyMiniRepository; // eax
  __int64 v37; // r9
  __int64 v38; // rdx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v39; // rcx
  int v40; // eax
  void *v41; // rdx
  int v42; // eax
  int v43; // eax
  int updated; // eax
  int v45; // r8d
  const unsigned __int16 *v46; // r9
  void *v48; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v50; // [rsp+40h] [rbp-C0h] BYREF
  void *v51; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR *v52; // [rsp+50h] [rbp-B0h] BYREF
  int v53; // [rsp+58h] [rbp-A8h]
  __int64 v54; // [rsp+60h] [rbp-A0h] BYREF
  ARI *v55; // [rsp+68h] [rbp-98h] BYREF
  void *v56; // [rsp+70h] [rbp-90h] BYREF
  __int64 v57; // [rsp+78h] [rbp-88h] BYREF
  int v58; // [rsp+80h] [rbp-80h]
  __int64 v59; // [rsp+88h] [rbp-78h]
  __int64 v60; // [rsp+90h] [rbp-70h] BYREF
  __int64 v61; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v62[4]; // [rsp+A0h] [rbp-60h] BYREF
  ARI::DependencyMiniRepository::_HEADER *Src; // [rsp+A8h] [rbp-58h] BYREF
  void *v64; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v65; // [rsp+B8h] [rbp-48h]
  _RTL_SRWLOCK *v66; // [rsp+C0h] [rbp-40h] BYREF
  char *v67[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-20h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  __int64 v70; // [rsp+F0h] [rbp-10h]
  __int64 v71; // [rsp+F8h] [rbp-8h]
  __int64 v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  __int128 v74; // [rsp+110h] [rbp+10h]
  int v75; // [rsp+120h] [rbp+20h]
  __int64 *v76; // [rsp+130h] [rbp+30h] BYREF
  __int64 v77; // [rsp+138h] [rbp+38h] BYREF
  char v78; // [rsp+140h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v65 = a2;
  v53 = a3;
  v49 = 0LL;
  v5 = 0LL;
  v76 = &v49;
  v56 = 0LL;
  v77 = 0LL;
  v78 = 1;
  v7 = 0;
  v8 = SRCacheManager_Open(0LL, &v77);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(&v76);
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)v8);
    v9 = 751LL;
LABEL_11:
    v11 = v8;
    goto LABEL_12;
  }
  v54 = 0LL;
  v10 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
          (struct StateRepository::Cache::Manager_NoThrow *)&v49,
          0LL,
          &v54);
  v8 = v10;
  if ( v10 >= 0 )
  {
    if ( !v54 )
    {
      v8 = -2147009196;
      v9 = 756LL;
      goto LABEL_11;
    }
    v60 = 0LL;
    v12 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
            (struct StateRepository::Cache::Manager_NoThrow *)&v49,
            a1,
            &v60);
    v8 = v12;
    if ( v12 < 0 )
    {
      v11 = (unsigned int)v12;
      v9 = 760LL;
      goto LABEL_12;
    }
    if ( !v60 )
    {
      v8 = -2147023728;
      v9 = 761LL;
      goto LABEL_11;
    }
    v57 = 0LL;
    v58 = 0;
    v59 = 0LL;
    v13 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
            (struct StateRepository::Cache::Manager_NoThrow *)&v49,
            v60,
            (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v57);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FD,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v13);
LABEL_41:
      StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::~PackageIndexIterator_NoThrow((StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v57);
      goto LABEL_42;
    }
    v68 = 0LL;
    *(_OWORD *)v67 = 0LL;
    v74 = 0LL;
    v69 = 0LL;
    v70 = 0LL;
    v71 = 0LL;
    v14 = 0LL;
    v72 = 0LL;
    v73 = 0LL;
    v75 = 0;
    HIDWORD(v48) = 0;
    LOBYTE(v48) = 0;
    IsBetterMatch = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
                      (__int64)&v57,
                      13LL,
                      (__int64)v67,
                      &v48);
    v8 = IsBetterMatch;
    if ( IsBetterMatch < 0 )
    {
      v16 = 773LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)IsBetterMatch);
LABEL_40:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v67);
      goto LABEL_41;
    }
    if ( (_BYTE)v48 )
    {
      while ( 1 )
      {
        v61 = 0LL;
        BYTE1(v48) = 0;
        IsBetterMatch = AddDependencyToProcessPackageGraph_IsBetterMatch(v14, v67, &v61, (char *)&v48 + 1);
        v8 = IsBetterMatch;
        if ( IsBetterMatch < 0 )
          break;
        if ( BYTE1(v48) )
        {
          IsBetterMatch = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                            (struct StateRepository::Cache::Manager_NoThrow *)&v49,
                            v54,
                            (unsigned __int64)v67[0],
                            (bool *)&v48);
          v8 = IsBetterMatch;
          if ( IsBetterMatch < 0 )
          {
            v16 = 783LL;
            goto LABEL_39;
          }
          if ( (_BYTE)v48 )
          {
            EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, (__int64)v67[1], (int *)&v48 + 1);
            if ( EffectivePackageStatusForUser )
            {
              v8 = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x313,
                     (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                     (const char *)EffectivePackageStatusForUser);
              goto LABEL_40;
            }
            if ( (HIDWORD(v48) & 0x40833FF) != 0 )
            {
              wil::details::in1diag3::Log_HrMsg(
                retaddr,
                (void *)0x31B,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)0x80073D00LL,
                (int)"AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs remediation "
                     "and/or not available and thus not a candidate",
                v67[1]);
            }
            else
            {
              wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &v51,
                v67[1],
                0xFFFFFFFFFFFFFFFFuLL,
                v18);
              v19 = v51;
              if ( !v51 )
              {
                v8 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x321,
                  (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)0x8007000ELL);
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v51);
                goto LABEL_40;
              }
              v51 = 0LL;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                &v56,
                v19);
              v14 = v61;
              v7 = HIDWORD(v48);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v51);
            }
          }
        }
        ++v58;
        IsBetterMatch = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
                          (__int64)&v57,
                          13LL,
                          (__int64)v67,
                          &v48);
        v8 = IsBetterMatch;
        if ( IsBetterMatch < 0 )
        {
          v16 = 809LL;
          goto LABEL_39;
        }
        if ( !(_BYTE)v48 )
        {
          v5 = v56;
          goto LABEL_30;
        }
      }
      v16 = 779LL;
      goto LABEL_39;
    }
LABEL_30:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v67);
    StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::~PackageIndexIterator_NoThrow((StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v57);
    StateRepository::Cache::Manager_NoThrow::~Manager_NoThrow((StateRepository::Cache::Manager_NoThrow *)&v49);
    if ( !v5 )
    {
      v8 = -2147009196;
      v22 = 814LL;
      v21 = 2147958100LL;
      goto LABEL_75;
    }
    if ( (v7 & 0x400800) != 0 )
    {
      IsRegistered = MsixEnsurePackageIsRegistered(v5);
      v8 = IsRegistered;
      if ( IsRegistered < 0 )
      {
        v21 = (unsigned int)IsRegistered;
        v22 = 820LL;
LABEL_75:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)v21);
        goto LABEL_76;
      }
    }
    v66 = &ARI::Globals::packageInfoLock;
    RtlAcquireSRWLockExclusive(&ARI::Globals::packageInfoLock);
    v52 = 0LL;
    v24 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v5, (const unsigned __int16 *)&v52, v23);
    v8 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33A,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v24);
LABEL_73:
      ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
        (ARI **)&v52,
        v25);
      Common::AutoRtlWriterLock::~AutoRtlWriterLock((Common::AutoRtlWriterLock *)&v66);
      goto LABEL_76;
    }
    v26 = v52;
    v64 = (void *)-1LL;
    *(_QWORD *)v62 = 0LL;
    Src = 0LL;
    v27 = ARI::DependencyMiniRepository::Open((WCHAR *)v52, v62, (unsigned __int16 **)&Src, &v64);
    v8 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33E,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v27);
LABEL_72:
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v64);
      goto LABEL_73;
    }
    v28 = (unsigned __int16 *)Src;
    v29 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, *(unsigned __int64 *)v62);
    v8 = v29;
    if ( v29 < 0 )
    {
      v31 = (ARI::DependencyMiniRepository *)&stru_18025EEC0;
      if ( v26 )
        v31 = (ARI::DependencyMiniRepository *)v26;
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        v31,
        (const unsigned __int16 *)(unsigned int)v29,
        v30,
        0LL,
        0x38495241u,
        v28,
        v48);
      goto LABEL_72;
    }
    v32 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xB0uLL);
    if ( v32 )
    {
      v33 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v32);
      v55 = v33;
      v34 = v33;
      if ( v33 )
      {
        v35 = (const unsigned __int16 *)&stru_18025EEC0;
        if ( v26 )
          v35 = (const unsigned __int16 *)v26;
        DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(
                                     (struct ARI::DependencyMiniRepository::_HEADER *)v28,
                                     v35,
                                     v33);
        v8 = DependencyMiniRepository;
        if ( DependencyMiniRepository >= 0 )
        {
          v39 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)v34 + 12);
          v50 = 0;
          v40 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraph(v39, a1, &v50);
          if ( v40 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x546,
              (int)"onecore\\Base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
              (const char *)(unsigned int)v40);
            v8 = -2147009196;
LABEL_71:
            ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
              &v55,
              v41);
            goto LABEL_72;
          }
          *((_DWORD *)v34 + 5) = v53;
          *((_DWORD *)v34 + 4) |= 8u;
          if ( (a4 & 1) != 0 )
            *((_DWORD *)v34 + 6) = v50;
          v42 = ARI::ProcessPackageGraphEntry::SetPackageNameAlias(v34, v65);
          v8 = v42;
          if ( v42 >= 0 )
          {
            v55 = 0LL;
            v43 = ARI::ProcessPackageGraphEntry::Insert(ARI::Globals::ppg, v34, a4);
            v8 = v43;
            if ( v43 >= 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)&ARI::Globals::generationId);
              updated = ARI::Globals::UpdateLoaderAlternatePath();
              v8 = updated;
              if ( updated >= 0 )
              {
                v8 = 0;
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x366,
                  (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)(unsigned int)updated);
                ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
                  v52,
                  (const unsigned __int16 *)v8,
                  v45,
                  v46);
              }
              goto LABEL_71;
            }
            v37 = (unsigned int)v43;
            v38 = 864LL;
          }
          else
          {
            v37 = (unsigned int)v42;
            v38 = 861LL;
          }
        }
        else
        {
          v37 = (unsigned int)DependencyMiniRepository;
          v38 = 841LL;
        }
LABEL_70:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v38,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)v37);
        goto LABEL_71;
      }
    }
    else
    {
      v55 = 0LL;
    }
    v8 = -2147024882;
    v38 = 840LL;
    v37 = 2147942414LL;
    goto LABEL_70;
  }
  v11 = (unsigned int)v10;
  v9 = 755LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)v11);
LABEL_42:
  StateRepository::Cache::Manager_NoThrow::~Manager_NoThrow((StateRepository::Cache::Manager_NoThrow *)&v49);
LABEL_76:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v56);
  return v8;
}
