/*
 * XREFs of ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007D2A0
 * Callers:
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A3E4 (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A63C (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A7FC (-GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     CheckIsMSIXPackage @ 0x180076A60 (CheckIsMSIXPackage.c)
 *     AppXGetPackageSid @ 0x180077450 (AppXGetPackageSid.c)
 *     AppXGetOSMaxVersionTested @ 0x180077820 (AppXGetOSMaxVersionTested.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077F84 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A820 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18007DCD8 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_18007DCD8.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25A0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     IsMrtResourceRedirectionEnabled @ 0x180109DC0 (IsMrtResourceRedirectionEnabled.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$reset@PEAG@?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x180086C70 (--$reset@PEAG@-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@@w.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  __int64 v3; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r10
  _BYTE *v11; // r11
  __int64 v12; // rbx
  __int64 v13; // r15
  const unsigned __int16 *i; // rax
  unsigned __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  _WORD *v18; // rax
  __int64 k; // r9
  unsigned int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // r10
  _WORD *v23; // rcx
  _WORD *v24; // rax
  __int64 v25; // rdx
  _BYTE *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  _BYTE *v32; // rcx
  __int64 v33; // rcx
  __int64 v35; // rcx
  _BYTE *v36; // rcx
  __int64 v37; // rcx
  _BYTE *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  void *v41; // rax
  void *v42; // rsi
  _WORD *j; // rcx
  __int16 v44; // ax
  __int64 v45; // rcx
  _BYTE *v46; // rcx
  __int64 v47; // rcx
  int v48[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v49; // [rsp+28h] [rbp-D8h] BYREF
  int *v50; // [rsp+30h] [rbp-D0h]
  __int64 v51; // [rsp+38h] [rbp-C8h] BYREF
  char v52; // [rsp+40h] [rbp-C0h]
  _BYTE *v53; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v54[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+258h] [rbp+158h]
  __int64 v56; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v52 = 1;
  *a3 = 0LL;
  v3 = *(_QWORD *)a1;
  *(_QWORD *)v48 = 0LL;
  v50 = v48;
  v51 = 0LL;
  v6 = SRCacheContext_Open(v3, L"Package\\Index\\PackageFullName", 0LL, &v51);
  if ( v52 )
  {
    v7 = *(_QWORD *)v50;
    *(_QWORD *)v50 = v51;
    if ( v7 )
      SRCacheContext_Close(v7);
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)v6,
      v48[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x468,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v6,
      v48[0]);
    v39 = *(_QWORD *)v48;
    *(_QWORD *)v48 = 0LL;
    if ( v39 )
      SRCacheContext_Close(v39);
    return v6;
  }
  if ( !*(_QWORD *)v48 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x469,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)0x80670012LL,
      0);
    v40 = *(_QWORD *)v48;
    *(_QWORD *)v48 = 0LL;
    if ( v40 )
      SRCacheContext_Close(v40);
    return 2154233874LL;
  }
  v53 = 0LL;
  memset_0(v54, 0, sizeof(v54));
  v55 = 0LL;
  v10 = 256LL;
  v56 = 256LL;
  v11 = v54;
  Src = v54;
  if ( a2 )
  {
    v12 = 0LL;
    v13 = 0LL;
    for ( i = a2; *i; ++i )
    {
      if ( (unsigned __int64)++v12 >= 0x7FFFFFFF )
      {
        v20 = -2147024809;
        v25 = 325LL;
        goto LABEL_31;
      }
      if ( *i == 94 )
        ++v13;
    }
    v15 = v12 + v13 + 1;
    if ( v15 <= 0x100 )
    {
LABEL_14:
      if ( v13 )
      {
        k = v12;
        for ( j = &v11[2 * v55]; v12; --v12 )
        {
          if ( *a2 == 94 )
            *j++ = 94;
          v44 = *a2++;
          *j++ = v44;
        }
        *j = 0;
        v11 = Src;
      }
      else
      {
        v16 = 2147483646LL;
        if ( (unsigned __int64)(v10 - 1) > 0x7FFFFFFE )
        {
          v20 = -2147024809;
LABEL_30:
          v25 = 329LL;
          goto LABEL_31;
        }
        v17 = v10;
        v18 = v11;
        for ( k = v12; v17; --v17 )
        {
          if ( !*v18 )
            break;
          ++v18;
        }
        v20 = -2147024809;
        if ( v17 )
          v20 = 0;
        v21 = v10 - v17;
        if ( v17 )
        {
          v22 = v17;
          v23 = &v11[2 * v21];
          do
          {
            if ( !v16 )
              break;
            if ( !*a2 )
              break;
            *v23++ = *a2++;
            --v16;
            --v22;
          }
          while ( v22 );
          v24 = v23 - 1;
          v20 = -2147024774;
          if ( v22 )
          {
            v24 = v23;
            v20 = 0;
          }
          *v24 = 0;
          v11 = Src;
        }
        if ( (v20 & 0x80000000) != 0 )
          goto LABEL_30;
      }
      v55 += k;
      goto LABEL_36;
    }
    v41 = (void *)SRCache_AllocStringBuffer((unsigned int)v15, v8, v9);
    v42 = v41;
    if ( v41 )
    {
      memcpy_0(v41, Src, 2 * v56);
      wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<unsigned short *>(
        &v53,
        v42);
      v11 = v53;
      v10 = v12 + v13 + 1;
      Src = v53;
      v56 = v10;
      goto LABEL_14;
    }
    v20 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      v48[0]);
    v25 = 326LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)v20,
      v48[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46C,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v20,
      v48[0]);
    v26 = v53;
    v53 = 0LL;
    if ( v26 )
      SRCache_Free();
    v27 = *(_QWORD *)v48;
    *(_QWORD *)v48 = 0LL;
    if ( v27 )
      goto LABEL_63;
    return v20;
  }
LABEL_36:
  v50 = (int *)&v49;
  v49 = 0LL;
  v51 = 0LL;
  v52 = 1;
  v20 = SRCacheContext_OpenSubContext(*(_QWORD *)v48, v11, 0LL, &v51);
  if ( v52 )
  {
    v28 = *(_QWORD *)v50;
    *(_QWORD *)v50 = v51;
    if ( v28 )
      SRCacheContext_Close(v28);
  }
  if ( (v20 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)v20,
      v48[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x470,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v20,
      v48[0]);
    v35 = v49;
    v49 = 0LL;
    if ( v35 )
      SRCacheContext_Close(v35);
    v36 = v53;
    v53 = 0LL;
    if ( v36 )
      SRCache_Free();
    v27 = *(_QWORD *)v48;
    *(_QWORD *)v48 = 0LL;
    if ( !v27 )
      return v20;
    goto LABEL_63;
  }
  if ( v49 )
  {
    v29 = SRCacheContext_EnumerateData(v49, 0LL, a3);
    v20 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v29,
        v48[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x473,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
        (const char *)v20,
        v48[0]);
      v37 = v49;
      v49 = 0LL;
      if ( v37 )
        SRCacheContext_Close(v37);
      v38 = v53;
      v53 = 0LL;
      if ( v38 )
        SRCache_Free();
      v27 = *(_QWORD *)v48;
      *(_QWORD *)v48 = 0LL;
      if ( !v27 )
        return v20;
LABEL_63:
      SRCacheContext_Close(v27);
      return v20;
    }
  }
  v30 = SRCacheContext_AddToCache(*(_QWORD *)v48, L"Package\\Index\\PackageFullName");
  v20 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v30,
      v48[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x476,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v20,
      v48[0]);
    v45 = v49;
    v49 = 0LL;
    if ( v45 )
      SRCacheContext_Close(v45);
    v46 = v53;
    v53 = 0LL;
    if ( v46 )
      SRCache_Free();
    v47 = *(_QWORD *)v48;
    *(_QWORD *)v48 = 0LL;
    if ( v47 )
      SRCacheContext_Close(v47);
    return v20;
  }
  v31 = v49;
  v49 = 0LL;
  if ( v31 )
    SRCacheContext_Close(v31);
  v32 = v53;
  v53 = 0LL;
  if ( v32 )
    SRCache_Free();
  v33 = *(_QWORD *)v48;
  *(_QWORD *)v48 = 0LL;
  if ( v33 )
    SRCacheContext_Close(v33);
  return 0LL;
}
