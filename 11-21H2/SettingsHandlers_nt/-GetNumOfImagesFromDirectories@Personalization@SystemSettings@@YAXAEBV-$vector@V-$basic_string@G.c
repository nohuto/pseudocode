/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180141D04
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18014209C (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x1800258AC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_1800258AC.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800281F8 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x18004C2DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XXTests@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180141A68 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_XXTests@@@details@wil@@A.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        __int64 *a1,
        char **a2,
        __int64 a3,
        __int64 *a4)
{
  char **v5; // rdi
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // r8
  const WCHAR *v9; // rcx
  HANDLE FirstFileW; // r12
  __int64 v11; // r8
  __int64 v12; // r8
  const void **v13; // rdx
  WCHAR *v14; // rbx
  __int64 v15; // rax
  char *ExtensionW; // rsi
  char *i; // rdi
  char v18; // al
  unsigned __int64 v19; // r8
  _OWORD *v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned int v22; // r8d
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  char v25; // [rsp+4Ch] [rbp-B4h]
  LPWSTR lpsz; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchLength[2]; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  signed __int32 v30; // [rsp+70h] [rbp-90h] BYREF
  __int128 v31; // [rsp+78h] [rbp-88h] BYREF
  __int128 v32; // [rsp+88h] [rbp-78h]
  const void *Src[3]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v34; // [rsp+B0h] [rbp-50h]
  LPCWSTR lpFileName[3]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v36; // [rsp+D0h] [rbp-30h]
  char *v37[3]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v38; // [rsp+F0h] [rbp-10h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+100h] [rbp+0h] BYREF

  v5 = a2;
  v6 = *a1;
  v7 = a1[1];
  if ( *a1 == v7 )
    return;
  do
  {
    std::wstring::wstring(v37, v6);
    std::wstring::wstring(lpFileName, (__int64)v37);
    std::wstring::append((const void **)lpFileName, L"\\*", v8);
    v9 = (const WCHAR *)lpFileName;
    if ( v36 >= 8 )
      v9 = lpFileName[0];
    FirstFileW = FindFirstFileW(v9, &FindFileData);
    if ( FirstFileW == (HANDLE)-1LL )
      goto LABEL_42;
    while ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
LABEL_25:
      if ( !FindNextFileW(FirstFileW, &FindFileData) )
        goto LABEL_41;
    }
    std::wstring::wstring(Src, (__int64)v37);
    std::wstring::append(Src, L"\\", v11);
    std::wstring::append(Src, FindFileData.cFileName, v12);
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v28 = 0LL;
    v13 = Src;
    if ( v34 >= 8 )
      v13 = (const void **)Src[0];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      &lpsz,
      (__int64)v13,
      0xFFFFFFFFFFFFFFFFuLL);
    v14 = lpsz;
    v15 = *(_QWORD *)cchLength;
    if ( *(_QWORD *)cchLength == -1LL )
    {
      if ( lpsz )
      {
        do
          ++v15;
        while ( lpsz[v15] );
      }
      else
      {
        v15 = 0LL;
      }
      *(_QWORD *)cchLength = v15;
    }
    CharLowerBuffW(lpsz, v15);
    ExtensionW = (char *)PathFindExtensionW(v14);
    for ( i = *v5; ; i += 32 )
    {
      if ( i == a2[1] )
      {
        v18 = 0;
        goto LABEL_19;
      }
      if ( std::operator==<unsigned short>(i, ExtensionW) )
        break;
    }
    v18 = 1;
LABEL_19:
    if ( !v18 )
    {
      if ( v14 )
        CoTaskMemFree(v14);
      if ( v34 >= 8 )
        std::_Deallocate<16,0>((char *)Src[0], 2 * v34 + 2);
      v5 = a2;
      goto LABEL_25;
    }
    *(_QWORD *)&v32 = 0LL;
    *((_QWORD *)&v32 + 1) = 7LL;
    LOWORD(v31) = 0;
    v19 = -1LL;
    do
      ++v19;
    while ( v14[v19] );
    std::wstring::assign((char **)&v31, v14, v19);
    v20 = (_OWORD *)a4[1];
    if ( v20 == (_OWORD *)a4[2] )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a4, (__int64)v20, (__int64)&v31);
      v21 = *((_QWORD *)&v32 + 1);
    }
    else
    {
      *v20 = v31;
      v20[1] = v32;
      v21 = 7LL;
      LOWORD(v31) = 0;
      a4[1] += 32LL;
    }
    if ( v21 >= 8 )
      std::_Deallocate<16,0>((char *)v31, 2 * v21 + 2);
    v22 = `wil::Feature<__WilFeatureTraits_Feature_XXTests>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_XXTests>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v29 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_XXTests>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_XXTests>::GetImpl'::`2'::impl,
                         &v30);
      v22 = v29;
    }
    v24 = 0;
    v25 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348A80,
      0x1B82DADu,
      (v22 >> 8) & 1,
      (v22 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v24,
      1,
      3);
    if ( lpsz )
      CoTaskMemFree(lpsz);
    if ( v34 >= 8 )
      std::_Deallocate<16,0>((char *)Src[0], 2 * v34 + 2);
LABEL_41:
    FindClose(FirstFileW);
    v5 = a2;
LABEL_42:
    if ( v36 >= 8 )
      std::_Deallocate<16,0>((char *)lpFileName[0], 2 * v36 + 2);
    if ( v38 >= 8 )
      std::_Deallocate<16,0>(v37[0], 2 * v38 + 2);
    v6 += 32LL;
  }
  while ( v6 != v7 );
}
