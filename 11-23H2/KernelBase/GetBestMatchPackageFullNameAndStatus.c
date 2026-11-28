/*
 * XREFs of GetBestMatchPackageFullNameAndStatus @ 0x1800B71D0
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x1800B7E3C (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001128 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180002F8C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800136D0 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x180013AB8 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180013CBC (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800158D8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     GetEffectivePackageStatusForUser @ 0x18001C0F0 (GetEffectivePackageStatusForUser.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180024F30 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180024FB8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180026744 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180083180 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch_0 @ 0x1800B7064 (AddDependencyToProcessPackageGraph_IsBetterMatch_0.c)
 *     IsPackageHardeningAllowed @ 0x1800B8310 (IsPackageHardeningAllowed.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014FBEC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall GetBestMatchPackageFullNameAndStatus(
        unsigned __int16 *a1,
        _DWORD *a2,
        __int64 *a3,
        char a4,
        char *a5,
        char a6,
        __int64 *a7,
        _BYTE *a8)
{
  char v9; // r14
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  int IsBetterMatch_0; // edi
  __int64 v20; // rcx
  char v21; // r15
  char v22; // si
  char v23; // al
  __int64 *v24; // r13
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  char v29; // al
  char v30; // r12
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rcx
  bool v34; // di
  BOOL v35; // esi
  char v36; // r14
  unsigned int EffectivePackageStatusForUser; // eax
  const char *v38; // r9
  int v39; // edi
  void *v40; // rdx
  __int64 v41; // rcx
  char *v42; // rdi
  int v43; // ecx
  __int64 v44; // r8
  __int64 v45; // r9
  void **v46; // rbx
  void *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v51; // [rsp+30h] [rbp-D0h]
  bool v52; // [rsp+50h] [rbp-B0h] BYREF
  char v53; // [rsp+51h] [rbp-AFh] BYREF
  char v54[6]; // [rsp+52h] [rbp-AEh] BYREF
  void *v55; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pulDeviceFamily[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+68h] [rbp-98h] BYREF
  __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  int v59; // [rsp+78h] [rbp-88h]
  __int64 v60; // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  __int64 v62; // [rsp+90h] [rbp-70h] BYREF
  __int64 v63; // [rsp+98h] [rbp-68h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-58h] BYREF
  char *v66[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-40h]
  __int64 v68; // [rsp+C8h] [rbp-38h]
  __int64 v69; // [rsp+D0h] [rbp-30h]
  __int64 v70; // [rsp+D8h] [rbp-28h]
  __int64 v71; // [rsp+E0h] [rbp-20h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  __int128 v73; // [rsp+F0h] [rbp-10h]
  int v74; // [rsp+100h] [rbp+0h]
  __int64 *v75; // [rsp+110h] [rbp+10h]
  __int64 v76; // [rsp+118h] [rbp+18h] BYREF
  char v77; // [rsp+120h] [rbp+20h]
  __int64 v78; // [rsp+128h] [rbp+28h] BYREF
  __int64 v79; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  __int64 v82; // [rsp+198h] [rbp+98h] BYREF
  __int64 *v83; // [rsp+1A0h] [rbp+A0h]
  char v84; // [rsp+1A8h] [rbp+A8h]

  v84 = a4;
  v83 = a3;
  v82 = (__int64)a2;
  v77 = 1;
  *a2 = 0;
  v62 = 0LL;
  v75 = &v62;
  v76 = 0LL;
  v9 = a4;
  v10 = SRCacheManager_Open(0LL, &v76);
  if ( v77 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v75, v76);
  if ( (v10 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)v10);
    v11 = v10;
    v12 = 892LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v11);
    goto LABEL_85;
  }
  v63 = 0LL;
  v13 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
          (struct StateRepository::Cache::Manager_NoThrow *)&v62,
          0LL,
          &v63);
  v10 = v13;
  if ( v13 < 0 )
  {
    v12 = 896LL;
LABEL_7:
    v11 = (unsigned int)v13;
    goto LABEL_8;
  }
  if ( !v63 )
  {
    v10 = -2147009196;
    v12 = 897LL;
    v11 = 2147958100LL;
    goto LABEL_8;
  }
  v65 = 0LL;
  v13 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v62,
          a1,
          &v65);
  v10 = v13;
  if ( v13 < 0 )
  {
    v12 = 901LL;
    goto LABEL_7;
  }
  if ( !v65 )
  {
    v10 = -2147023728;
    v12 = 902LL;
    v11 = 2147943568LL;
    goto LABEL_8;
  }
  v58 = 0LL;
  v59 = 0;
  v60 = 0LL;
  v14 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
          (struct StateRepository::Cache::Manager_NoThrow *)&v62,
          v65,
          (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v58);
  v10 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38A,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v14);
    v15 = v58;
    v58 = 0LL;
LABEL_17:
    if ( v15 )
      SRCacheContext_Close(v15);
    goto LABEL_85;
  }
  v67 = 0LL;
  *(_OWORD *)v66 = 0LL;
  v73 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v16 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v74 = 0;
  LODWORD(v57) = 0;
  v52 = 0;
  v55 = 0LL;
  v17 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get((__int64)&v58, 45LL, (__int64)v66, &v52);
  IsBetterMatch_0 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x396,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v17);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v55);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v66);
    v20 = v58;
    v58 = 0LL;
LABEL_21:
    if ( v20 )
      SRCacheContext_Close(v20);
    v10 = IsBetterMatch_0;
    goto LABEL_85;
  }
  v21 = 0;
  v53 = 0;
  v22 = a6;
  LOBYTE(v18) = a6;
  v23 = IsPackageHardeningAllowed(v18);
  v24 = a7;
  if ( v23 )
  {
    if ( v52 && HIDWORD(v69) == 2 )
    {
      pulDeviceFamily[0] = -1;
      RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
      if ( pulDeviceFamily[0] != 10 )
      {
        v21 = 1;
        if ( a8 )
          *a8 = 1;
        if ( v24 && *(_DWORD *)*v24 > 5u && tlgKeywordOn(*v24, 0x400000000000LL) )
        {
          *(char **)pulDeviceFamily = v66[1];
          v61 = 0x1000000LL;
          v64 = (__int64)a1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
            v25,
            (int)&dword_18033DBB6,
            v26,
            v27,
            (const WCHAR **)&v64,
            (const WCHAR **)pulDeviceFamily,
            (__int64)&v61);
        }
      }
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v52 )
      {
        v42 = a5;
        v46 = (void **)v83;
        goto LABEL_77;
      }
      *(_QWORD *)pulDeviceFamily = 0LL;
      v54[0] = 0;
      IsBetterMatch_0 = AddDependencyToProcessPackageGraph_IsBetterMatch_0(
                          v16,
                          (__int64)v66,
                          v21,
                          &v53,
                          v22,
                          pulDeviceFamily,
                          v54);
      if ( IsBetterMatch_0 < 0 )
      {
        v31 = 957LL;
        goto LABEL_75;
      }
      LOBYTE(v28) = v22;
      v29 = IsPackageHardeningAllowed(v28);
      v30 = v53;
      if ( !v29 || !v21 || v53 )
        break;
      ++v59;
      IsBetterMatch_0 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
                          (__int64)&v58,
                          45LL,
                          (__int64)v66,
                          &v52);
      if ( IsBetterMatch_0 < 0 )
      {
        v31 = 966LL;
LABEL_75:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v31,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)IsBetterMatch_0);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v55);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v66);
        v20 = v58;
        v58 = 0LL;
        goto LABEL_21;
      }
    }
    if ( v54[0] )
      break;
LABEL_59:
    ++v59;
    IsBetterMatch_0 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
                        (__int64)&v58,
                        45LL,
                        (__int64)v66,
                        &v52);
    if ( IsBetterMatch_0 < 0 )
    {
      v31 = 1057LL;
      goto LABEL_75;
    }
  }
  v32 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
          (struct StateRepository::Cache::Manager_NoThrow *)&v62,
          v63,
          (unsigned __int64)v66[0],
          &v52);
  IsBetterMatch_0 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CE,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v32);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v55);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v66);
    v20 = v58;
    v58 = 0LL;
    goto LABEL_21;
  }
  LOBYTE(v33) = v22;
  v34 = 0;
  if ( (unsigned __int8)IsPackageHardeningAllowed(v33) && v21 )
    v34 = v9 != 0;
  v35 = v52;
  if ( !v52 && !v34 )
  {
LABEL_58:
    v22 = a6;
    goto LABEL_59;
  }
  v36 = 0;
  EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, (__int64)v66[1], (int *)&v57);
  if ( EffectivePackageStatusForUser )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x3DB,
            (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            (const char *)EffectivePackageStatusForUser);
    goto LABEL_72;
  }
  v39 = v57;
  if ( (v57 & 0x40833FF) != 0 )
  {
    v36 = 1;
    LODWORD(v51) = v57;
    if ( !v84 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x3F1,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)0x80073D00LL,
        (int)"AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs remediation and/or n"
             "ot available and thus not a candidate (PackageStatus = %x)",
        v66[1],
        v51);
      goto LABEL_57;
    }
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x3EA,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80073D00LL,
      (int)"AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs remediation and/or not"
           " available, but caller said they will service as needed (PackageStatus = %x)",
      v66[1],
      v51);
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v61,
    v66[1],
    0xFFFFFFFFFFFFFFFFuLL,
    v38);
  v40 = (void *)v61;
  if ( !v61 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F9,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x8007000ELL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v61);
LABEL_72:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v55);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v66);
    v15 = v58;
    v58 = 0LL;
    goto LABEL_17;
  }
  v61 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v55,
    v40);
  LOBYTE(v41) = a6;
  v16 = *(_QWORD *)pulDeviceFamily;
  *(_DWORD *)v82 = v39;
  v42 = a5;
  *a5 = v36;
  if ( !(unsigned __int8)IsPackageHardeningAllowed(v41) || !v21 || !v30 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v61);
LABEL_57:
    v9 = v84;
    goto LABEL_58;
  }
  if ( !v35 )
    *v42 = 1;
  if ( v24 && *(_DWORD *)*v24 > 5u && tlgKeywordOn(*v24, 0x400000000000LL) )
  {
    v46 = (void **)v83;
    v64 = 0x1000000LL;
    pulDeviceFamily[0] = v35;
    LODWORD(v82) = *(_DWORD *)v82;
    LODWORD(v57) = (unsigned __int8)*v42;
    v78 = *v83;
    v79 = (__int64)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v43,
      (int)&dword_18033DA59,
      v44,
      v45,
      (const WCHAR **)&v79,
      (const WCHAR **)&v78,
      (__int64)pulDeviceFamily,
      (__int64)&v57,
      (__int64)&v82,
      (__int64)&v64);
  }
  else
  {
    v46 = (void **)v83;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v61);
  v22 = a6;
  v9 = v84;
LABEL_77:
  v47 = v55;
  v55 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    v46,
    v47);
  LOBYTE(v48) = v22;
  if ( (unsigned __int8)IsPackageHardeningAllowed(v48) && v21 && v9 && *v42 )
  {
    LODWORD(v51) = (unsigned __int8)*v42;
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x430,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80073D35LL,
      (int)"AddDependencyToProcessPackageGraph: Found inbox package %ls that hasn't been registered for the user. Should service = %x.",
      (const char *)*v46,
      v51);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v55);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v66);
  v49 = v58;
  v58 = 0LL;
  if ( v49 )
    SRCacheContext_Close(v49);
  v10 = 0;
LABEL_85:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v62, 0LL);
  return v10;
}
