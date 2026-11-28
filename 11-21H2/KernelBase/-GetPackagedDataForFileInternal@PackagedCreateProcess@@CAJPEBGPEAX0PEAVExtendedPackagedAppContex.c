/*
 * XREFs of ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180012DE4 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x180130E00 (-AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z.c)
 * Callees:
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x18000FF80 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800101CC (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x1800106F8 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001089C (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800108B4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180010E60 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180011B20 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180011E28 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800128C8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180012CE4 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180012F88 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001DE6C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x18002D210 (-GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180040B2C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchRemoveFileSpec @ 0x18005BE70 (PathCchRemoveFileSpec.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800BEC6C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x18012A074 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG$$BY0BH@G@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEAGAEAY0BH@$$CBG@Z @ 0x180130C54 (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-L.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?FreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180130CA8 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-FreeSid@@YAPEAX0@ZU-$integral_constan.c)
 *     ?Get@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@DependencyGraph_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180131A4C (-Get@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Depend.c)
 *     ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180132D98 (-GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cac.c)
 *     ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801331C4 (-GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository.c)
 *     ?IsTrustLabelAceSupported@PackagedCreateProcess@@CA_NW4PackagePathType@@@Z @ 0x180133EBC (-IsTrustLabelAceSupported@PackagedCreateProcess@@CA_NW4PackagePathType@@@Z.c)
 *     ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x180135188 (-OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cach.c)
 *     ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x1801357EC (-SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x180135900 (-SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180135994 (-SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::GetPackagedDataForFileInternal(
        char *a1,
        void *a2,
        const unsigned __int16 *a3,
        struct ExtendedPackagedAppContext *a4)
{
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int64 v12; // r9
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  const char *v16; // r9
  int v17; // eax
  int MatchingAppUserModelIdIfPresent; // eax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // eax
  __int64 *v26; // rcx
  int v27; // eax
  const char *v28; // r9
  unsigned __int16 *v29; // rbx
  WCHAR *v30; // rdi
  int v31; // eax
  HRESULT v32; // eax
  int v33; // ecx
  char *v34; // r12
  bool v35; // al
  __int64 v36; // rcx
  const char *v37; // r9
  int WindowsPplTrustLabelSid; // eax
  __int64 v39; // r9
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 *v43; // rcx
  __int64 v44; // rdx
  unsigned __int16 *v45; // rbx
  int v46; // eax
  void *v47; // r8
  HLOCAL v48; // rbx
  __int64 v49; // rdx
  int v50; // eax
  int v51; // eax
  __int64 v52; // r9
  __int64 v53; // rdx
  int v54; // eax
  int v55; // eax
  int v56; // eax
  unsigned __int64 v57; // r9
  __int64 v58; // rcx
  __int64 v59; // rcx
  bool v61[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v62; // [rsp+40h] [rbp-C8h] BYREF
  HLOCAL Sid; // [rsp+48h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B8h] BYREF
  size_t cchPath; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+60h] [rbp-A8h] BYREF
  HLOCAL v67; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v68; // [rsp+70h] [rbp-98h] BYREF
  __int64 v69; // [rsp+78h] [rbp-90h] BYREF
  __int64 v70; // [rsp+80h] [rbp-88h]
  __int64 v71; // [rsp+88h] [rbp-80h] BYREF
  int v72; // [rsp+90h] [rbp-78h]
  __int64 v73; // [rsp+98h] [rbp-70h]
  HLOCAL v74; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v75; // [rsp+A8h] [rbp-60h] BYREF
  PWSTR pszPath; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 *v77[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-40h]
  __int64 v79; // [rsp+D0h] [rbp-38h]
  __int64 v80; // [rsp+D8h] [rbp-30h]
  __int64 v81; // [rsp+E0h] [rbp-28h]
  __int64 v82; // [rsp+E8h] [rbp-20h]
  __int64 v83; // [rsp+F0h] [rbp-18h]
  __int128 v84; // [rsp+F8h] [rbp-10h]
  int v85; // [rsp+108h] [rbp+0h]
  HLOCAL v86; // [rsp+118h] [rbp+10h] BYREF
  __int128 v87; // [rsp+120h] [rbp+18h] BYREF
  __int128 v88; // [rsp+130h] [rbp+28h]
  __int64 v89; // [rsp+140h] [rbp+38h]
  __int128 v90; // [rsp+148h] [rbp+40h] BYREF
  __int64 v91; // [rsp+158h] [rbp+50h]
  __int128 v92; // [rsp+160h] [rbp+58h]
  __int64 v93; // [rsp+170h] [rbp+68h]
  __int64 v94; // [rsp+178h] [rbp+70h]
  __int64 v95; // [rsp+180h] [rbp+78h]
  __int128 v96; // [rsp+188h] [rbp+80h]
  int v97; // [rsp+198h] [rbp+90h]
  char *v98; // [rsp+1B8h] [rbp+B0h]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  LOBYTE(v70) = 1;
  v68 = &v62;
  v62 = 0LL;
  v69 = 0LL;
  v8 = SRCacheManager_Open(0LL, &v69);
  if ( (_BYTE)v70 )
  {
    v9 = *v68;
    *v68 = v69;
    if ( v9 )
      SRCacheManager_Close(v9);
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)v8);
    v10 = 332LL;
LABEL_10:
    v12 = v8;
    goto LABEL_11;
  }
  v75 = 0LL;
  v11 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v62,
          a3,
          &v75);
  v8 = v11;
  if ( v11 < 0 )
  {
    v12 = (unsigned int)v11;
    v10 = 334LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)v12);
    goto LABEL_116;
  }
  if ( !v75 )
  {
    v8 = -2147024809;
    v10 = 335LL;
    goto LABEL_10;
  }
  v71 = 0LL;
  v72 = 0;
  v73 = 0LL;
  v13 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
          (struct StateRepository::Cache::Manager_NoThrow *)&v62,
          v75,
          (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v71);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x153,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_114;
  }
  v78 = 0LL;
  *(_OWORD *)v77 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0;
  v61[1] = 0;
  v14 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get((__int64)&v71, 1853LL, (__int64)v77, &v61[1]);
  v8 = v14;
  if ( v14 < 0 )
  {
    v15 = 352LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_113;
  }
  v66 = 0LL;
  v14 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
          (struct StateRepository::Cache::Manager_NoThrow *)&v62,
          a2,
          &v66);
  v8 = v14;
  if ( v14 < 0 )
  {
    v15 = 355LL;
    goto LABEL_62;
  }
  while ( v61[1] )
  {
    if ( (v79 & 0x21) == 0 )
      goto LABEL_60;
    v61[0] = 0;
    v14 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
            (struct StateRepository::Cache::Manager_NoThrow *)&v62,
            v66,
            (unsigned __int64)v77[0],
            v61);
    v8 = v14;
    if ( v14 < 0 )
    {
      v15 = 364LL;
      goto LABEL_62;
    }
    if ( v61[0] )
    {
      *((_DWORD *)a4 + 137) = 0;
      hMem = 0LL;
      if ( a1 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v67,
          a1,
          0xFFFFFFFFFFFFFFFFuLL,
          v16);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &hMem,
          v67);
        v67 = 0LL;
        goto LABEL_28;
      }
      if ( (int)PackagedCreateProcess::GetNewFilePathIfPresent(
                  *((PCWSTR *)a4 + 72),
                  (struct StateRepository::Cache::Manager_NoThrow *)&v62,
                  (__int64)v77,
                  (const char *)v66,
                  *((_DWORD *)a4 + 151),
                  &hMem) >= 0 )
      {
LABEL_28:
        if ( !hMem )
        {
          v8 = -2147024882;
          v41 = 383LL;
          v40 = 2147942414LL;
          goto LABEL_109;
        }
        MatchingAppUserModelIdIfPresent = PackagedCreateProcess::GetMatchingAppUserModelIdIfPresent(
                                            (unsigned __int16 *)hMem,
                                            (const struct StateRepository::Cache::Entity::Package_NoThrow *)v77,
                                            v66,
                                            (struct StateRepository::Cache::Manager_NoThrow *)&v62,
                                            a4);
        v8 = MatchingAppUserModelIdIfPresent;
        if ( MatchingAppUserModelIdIfPresent < 0 )
        {
          v40 = (unsigned int)MatchingAppUserModelIdIfPresent;
          v41 = 385LL;
          goto LABEL_109;
        }
        if ( !*((_DWORD *)a4 + 137) )
        {
          v68 = 0LL;
          LODWORD(v69) = 0;
          v70 = 0LL;
          v19 = StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::OpenByUserAndDependentPackageAndDependencyType(
                  &v68,
                  &v62,
                  v66,
                  v77[0]);
          v8 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x241,
              (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
              (const char *)(unsigned int)v19);
            v22 = v8;
            v23 = 391LL;
LABEL_68:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v23,
              (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
              (const char *)v22);
LABEL_69:
            v43 = v68;
            v68 = 0LL;
            if ( v43 )
              SRCacheContext_Close(v43);
            goto LABEL_110;
          }
          v89 = 0LL;
          v61[0] = 0;
          v87 = 0LL;
          v88 = 0LL;
          v21 = StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::Get(
                  (__int64)&v68,
                  v20,
                  (__int64)&v87,
                  v61);
          v8 = v21;
          if ( v21 < 0 )
          {
            v22 = (unsigned int)v21;
            v23 = 396LL;
            goto LABEL_68;
          }
          while ( 1 )
          {
            if ( !v61[0] )
              goto LABEL_42;
            v90 = 0LL;
            v96 = 0LL;
            v91 = 0LL;
            v93 = 0LL;
            v92 = 0LL;
            v94 = 0LL;
            v95 = 0LL;
            v97 = 0;
            v61[2] = 0;
            StateRepository::Cache::Entity::Package_NoThrow::Get(
              (struct StateRepository::Cache::Manager_NoThrow *)&v62,
              *((__int64 *)&v88 + 1),
              1853LL,
              (__int64)&v90,
              &v61[2]);
            if ( v61[2] )
            {
              v25 = PackagedCreateProcess::GetMatchingAppUserModelIdIfPresent(
                      (unsigned __int16 *)hMem,
                      (const struct StateRepository::Cache::Entity::Package_NoThrow *)&v90,
                      v66,
                      (struct StateRepository::Cache::Manager_NoThrow *)&v62,
                      a4);
              v8 = v25;
              if ( v25 < 0 )
              {
                v42 = 406LL;
LABEL_66:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v42,
                  (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  (const char *)(unsigned int)v25);
                StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v90);
                goto LABEL_69;
              }
              if ( *((_DWORD *)a4 + 137) )
                break;
            }
            LODWORD(v69) = v69 + 1;
            v25 = StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::Get(
                    (__int64)&v68,
                    v24,
                    (__int64)&v87,
                    v61);
            v8 = v25;
            if ( v25 < 0 )
            {
              v42 = 413LL;
              goto LABEL_66;
            }
            StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v90);
          }
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v90);
LABEL_42:
          v26 = v68;
          v68 = 0LL;
          if ( v26 )
            SRCacheContext_Close(v26);
          if ( !*((_DWORD *)a4 + 137) )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&hMem);
            goto LABEL_60;
          }
        }
        v74 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v74,
          0LL);
        v27 = PathAllocCombine(*((PCWSTR *)a4 + 71), *((PCWSTR *)a4 + 72), 1u, (unsigned __int16 **)&v74);
        v8 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A6,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)(unsigned int)v27);
          goto LABEL_106;
        }
        v29 = (unsigned __int16 *)v74;
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &pszPath,
          (char *)v74,
          0xFFFFFFFFFFFFFFFFuLL,
          v28);
        v30 = pszPath;
        if ( !pszPath )
        {
          v8 = -2147024882;
          v49 = 424LL;
LABEL_102:
          v57 = v8;
LABEL_103:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v49,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)v57);
          goto LABEL_104;
        }
        cchPath = 0LL;
        v31 = StringCchLengthW(pszPath, 0x7FFFFFFFLL, &cchPath);
        v8 = v31;
        if ( v31 < 0 )
        {
          v57 = (unsigned int)v31;
          v49 = 426LL;
          goto LABEL_103;
        }
        v32 = PathCchRemoveFileSpec(v30, cchPath);
        v8 = v32;
        if ( v32 < 0 )
        {
          v57 = (unsigned int)v32;
          v49 = 427LL;
          goto LABEL_103;
        }
        v33 = HIDWORD(v79);
        v34 = (char *)v77[1];
        *((_BYTE *)a4 + 600) = BYTE4(v79) & 1;
        *((_BYTE *)a4 + 602) = (v33 & 0x400000) != 0;
        v35 = (v33 & 0x800) != 0;
        v36 = *((unsigned int *)a4 + 151);
        *((_BYTE *)a4 + 601) = v35;
        if ( !(unsigned __int8)PackagedCreateProcess::IsTrustLabelAceSupported(v36) )
          goto LABEL_73;
        if ( !HIDWORD(v80) )
        {
          v8 = -2147023728;
          v49 = 443LL;
          goto LABEL_102;
        }
        if ( HIDWORD(v80) != 3 )
          goto LABEL_73;
        Sid = 0LL;
        v61[2] = 0;
        WindowsPplTrustLabelSid = TrustLabelAceHelpers::GetWindowsPplTrustLabelSid(&Sid);
        v8 = WindowsPplTrustLabelSid;
        if ( WindowsPplTrustLabelSid < 0 )
        {
          v44 = 450LL;
LABEL_79:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v44,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)(unsigned int)WindowsPplTrustLabelSid);
          wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Sid);
          goto LABEL_104;
        }
        WindowsPplTrustLabelSid = TrustLabelAceHelpers::IsFileSystemObjectTrustable(v29, Sid, 0, v39, 1, &v61[2]);
        v8 = WindowsPplTrustLabelSid;
        if ( WindowsPplTrustLabelSid < 0 )
        {
          v44 = 452LL;
          goto LABEL_79;
        }
        if ( v61[2] )
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Sid);
LABEL_73:
          *(_BYTE *)a4 = 1;
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &cchPath,
            (char *)v29,
            0xFFFFFFFFFFFFFFFFuLL,
            v37);
          v45 = (unsigned __int16 *)cchPath;
          if ( cchPath )
          {
            if ( *((_DWORD *)a4 + 137) == 1 )
            {
              v67 = 0LL;
              Sid = 0LL;
              *((_QWORD *)&v90 + 1) = &wistd::__function::__func<_lambda_7c31f4b771a944a04be3eb69c7761320_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
              v98 = (char *)&v90 + 8;
              v46 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                      &v67,
                      (__int64)&v90);
              v48 = v67;
              v8 = v46;
              if ( v46 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1D6,
                  (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  (const char *)(unsigned int)v46);
                goto LABEL_84;
              }
              v86 = v67;
              v50 = wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short *,unsigned short [23]>(
                      &Sid,
                      (STRSAFE_PCNZWCH *)&v86,
                      v47);
              v8 = v50;
              if ( v50 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1D7,
                  (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  (const char *)(unsigned int)v50);
                if ( Sid )
                  LocalFree(Sid);
LABEL_84:
                if ( v48 )
                  LocalFree(v48);
LABEL_98:
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&cchPath);
LABEL_104:
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
LABEL_106:
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v74);
LABEL_110:
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&hMem);
                goto LABEL_113;
              }
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
                (void **)&cchPath,
                &Sid);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Sid);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v67);
              v45 = (unsigned __int16 *)cchPath;
LABEL_87:
              v51 = ExtendedPackagedAppContext::SetFinalPath(a4, v45);
              v8 = v51;
              if ( v51 >= 0 )
              {
                v55 = ExtendedPackagedAppContext::SetCurrentDirectoryW(a4, v30);
                v8 = v55;
                if ( v55 >= 0 )
                {
                  v56 = ExtendedPackagedAppContext::SetPackageFamilyName(a4, a3);
                  v8 = v56;
                  if ( v56 >= 0 )
                  {
                    v8 = 0;
                    goto LABEL_98;
                  }
                  v52 = (unsigned int)v56;
                  v53 = 481LL;
                }
                else
                {
                  v52 = (unsigned int)v55;
                  v53 = 480LL;
                }
              }
              else
              {
                v52 = (unsigned int)v51;
                v53 = 479LL;
              }
            }
            else
            {
              v54 = StringCchCopyW((char *)a4 + 262, 128LL, v34);
              v8 = v54;
              if ( v54 >= 0 )
                goto LABEL_87;
              v52 = (unsigned int)v54;
              v53 = 476LL;
            }
          }
          else
          {
            v8 = -2147024882;
            v53 = 465LL;
            v52 = 2147942414LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v53,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)v52);
          goto LABEL_98;
        }
        ++v72;
        WindowsPplTrustLabelSid = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
                                    (__int64)&v71,
                                    1853LL,
                                    (__int64)v77,
                                    &v61[1]);
        v8 = WindowsPplTrustLabelSid;
        if ( WindowsPplTrustLabelSid < 0 )
        {
          v44 = 457LL;
          goto LABEL_79;
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Sid);
        LocalFree(v30);
        if ( v29 )
          LocalFree(v29);
LABEL_26:
        LocalFree(hMem);
      }
      else
      {
        ++v72;
        v17 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
                (__int64)&v71,
                1853LL,
                (__int64)v77,
                &v61[1]);
        v8 = v17;
        if ( v17 < 0 )
        {
          v40 = (unsigned int)v17;
          v41 = 379LL;
LABEL_109:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v41,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)v40);
          goto LABEL_110;
        }
        if ( hMem )
          goto LABEL_26;
      }
    }
    else
    {
LABEL_60:
      ++v72;
      v14 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
              (__int64)&v71,
              1853LL,
              (__int64)v77,
              &v61[1]);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 487LL;
        goto LABEL_62;
      }
    }
  }
  v8 = -2147023728;
LABEL_113:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v77);
LABEL_114:
  v58 = v71;
  v71 = 0LL;
  if ( v58 )
    SRCacheContext_Close(v58);
LABEL_116:
  v59 = v62;
  v62 = 0LL;
  if ( v59 )
    SRCacheManager_Close(v59);
  return v8;
}
