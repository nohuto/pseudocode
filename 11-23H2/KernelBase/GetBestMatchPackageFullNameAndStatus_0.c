/*
 * XREFs of GetBestMatchPackageFullNameAndStatus_0 @ 0x1800B797C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180002F8C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800136D0 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x180013AB8 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180013CBC (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800158D8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1800158F8 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     GetEffectivePackageStatusForUser @ 0x18001C0F0 (GetEffectivePackageStatusForUser.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180024F30 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180024FB8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180026744 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180083180 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnsureProcessPackageGraphApisPickCorrectInboxPackage@@@details@wil@@QEAA_NXZ @ 0x1800B84E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnsureProcessPackageGra.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014FBEC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall GetBestMatchPackageFullNameAndStatus_0(unsigned __int16 *a1, int *a2, void **a3, char a4, _BYTE *a5)
{
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  char IsEnabled; // al
  __int64 v15; // r14
  unsigned __int64 v16; // rbx
  void *v17; // rsi
  int v18; // eax
  int IsBetterMatch; // edi
  __int64 v20; // rcx
  _BYTE *v21; // r15
  unsigned int EffectivePackageStatusForUser; // eax
  const char *v23; // r9
  int v24; // edi
  void *v25; // rdx
  __int64 v26; // rcx
  __int64 v28; // rdx
  __int64 v29; // [rsp+30h] [rbp-D0h]
  _BYTE v30[8]; // [rsp+40h] [rbp-C0h] BYREF
  void *v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+70h] [rbp-90h] BYREF
  void *v37; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v40; // [rsp+90h] [rbp-70h] BYREF
  char *v41[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  __int64 v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  __int64 v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  __int128 v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+F0h] [rbp-10h]
  __int64 *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h] BYREF
  char v52; // [rsp+110h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  bool v54; // [rsp+168h] [rbp+68h] BYREF
  char v55; // [rsp+178h] [rbp+78h]

  v55 = a4;
  v52 = 1;
  *a2 = 0;
  v35 = 0LL;
  v50 = &v35;
  v51 = 0LL;
  v8 = SRCacheManager_Open(0LL, &v51);
  if ( v52 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v50, v51);
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)v8);
    v9 = v8;
    v10 = 1145LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v9);
    goto LABEL_43;
  }
  v38 = 0LL;
  v11 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
          (struct StateRepository::Cache::Manager_NoThrow *)&v35,
          0LL,
          &v38);
  v8 = v11;
  if ( v11 < 0 )
  {
    v10 = 1149LL;
LABEL_7:
    v9 = (unsigned int)v11;
    goto LABEL_8;
  }
  if ( !v38 )
  {
    v8 = -2147009196;
    v10 = 1150LL;
    v9 = 2147958100LL;
    goto LABEL_8;
  }
  v39 = 0LL;
  v11 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v35,
          a1,
          &v39);
  v8 = v11;
  if ( v11 < 0 )
  {
    v10 = 1154LL;
    goto LABEL_7;
  }
  if ( !v39 )
  {
    v8 = -2147023728;
    v10 = 1155LL;
    v9 = 2147943568LL;
    goto LABEL_8;
  }
  v32 = 0LL;
  v33 = 0;
  v34 = 0LL;
  v12 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
          (struct StateRepository::Cache::Manager_NoThrow *)&v35,
          v39,
          (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v32);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x487,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v12);
    v13 = v32;
    v32 = 0LL;
LABEL_17:
    if ( v13 )
      SRCacheContext_Close(v13);
    goto LABEL_43;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnsureProcessPackageGraphApisPickCorrectInboxPackage>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnsureProcessPackageGraphApisPickCorrectInboxPackage>::GetImpl'::`2'::impl);
  v42 = 0LL;
  *(_OWORD *)v41 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v15 = IsEnabled != 0 ? 0x20 : 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v16 = 0LL;
  v49 = 0;
  v36 = 0;
  v17 = 0LL;
  v54 = 0;
  v31 = 0LL;
  v18 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get((__int64)&v32, v15 + 13, (__int64)v41, &v54);
  IsBetterMatch = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x496,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v18);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v31);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v41);
    v20 = v32;
    v32 = 0LL;
    goto LABEL_21;
  }
  if ( !v54 )
  {
LABEL_40:
    v31 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a3,
      v17);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v31);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v41);
    v26 = v32;
    v32 = 0LL;
    if ( v26 )
      SRCacheContext_Close(v26);
    v8 = 0;
    goto LABEL_43;
  }
  v21 = a5;
  while ( 1 )
  {
    v40 = 0LL;
    v30[0] = 0;
    IsBetterMatch = AddDependencyToProcessPackageGraph_IsBetterMatch(v16, (__int64)v41, &v40, v30);
    if ( IsBetterMatch < 0 )
      break;
    if ( v30[0] )
    {
      IsBetterMatch = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                        (struct StateRepository::Cache::Manager_NoThrow *)&v35,
                        v38,
                        (unsigned __int64)v41[0],
                        &v54);
      if ( IsBetterMatch < 0 )
      {
        v28 = 1185LL;
        goto LABEL_51;
      }
      if ( v54 )
      {
        EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, (__int64)v41[1], &v36);
        if ( EffectivePackageStatusForUser )
        {
          v8 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x4A6,
                 (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                 (const char *)EffectivePackageStatusForUser);
          goto LABEL_47;
        }
        v24 = v36;
        if ( (v36 & 0x40833FF) != 0 )
        {
          LOBYTE(v17) = 1;
          LODWORD(v29) = v36;
          if ( v55 )
          {
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              (void *)0x4B5,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)0x80073D00LL,
              (int)"AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs remediation an"
                   "d/or not available, but caller said they will service as needed (PackageStatus = %x)",
              v41[1],
              v29);
            goto LABEL_34;
          }
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0x4BC,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            (const char *)0x80073D00LL,
            (int)"AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs remediation and/"
                 "or not available and thus not a candidate (PackageStatus = %x)",
            v41[1],
            v29);
        }
        else
        {
LABEL_34:
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v37,
            v41[1],
            0xFFFFFFFFFFFFFFFFuLL,
            v23);
          v25 = v37;
          if ( !v37 )
          {
            v8 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4C4,
              (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)0x8007000ELL);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v37);
LABEL_47:
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v31);
            StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v41);
            v13 = v32;
            v32 = 0LL;
            goto LABEL_17;
          }
          v37 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v31,
            v25);
          v16 = v40;
          *a2 = v24;
          *v21 = (_BYTE)v17;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v37);
        }
        LOBYTE(v17) = 0;
      }
    }
    ++v33;
    IsBetterMatch = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
                      (__int64)&v32,
                      v15 + 13,
                      (__int64)v41,
                      &v54);
    if ( IsBetterMatch < 0 )
    {
      v28 = 1230LL;
      goto LABEL_51;
    }
    if ( !v54 )
    {
      v17 = v31;
      goto LABEL_40;
    }
  }
  v28 = 1181LL;
LABEL_51:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)IsBetterMatch);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v31);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v41);
  v20 = v32;
  v32 = 0LL;
LABEL_21:
  if ( v20 )
    SRCacheContext_Close(v20);
  v8 = IsBetterMatch;
LABEL_43:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v35, 0LL);
  return v8;
}
