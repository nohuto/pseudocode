/*
 * XREFs of ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18014209C
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180142ED0 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x180027BD8 (--$_Emplace_reallocate@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vecto.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800281F8 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x18004C2DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180105EA0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XXTests@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180141A68 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_XXTests@@@details@wil@@A.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180141D04 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  unsigned __int64 v1; // r13
  char *v2; // rdi
  unsigned __int64 v3; // rsi
  char *v4; // rbx
  wchar_t *v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx
  HRESULT v8; // eax
  unsigned __int32 v9; // r14d
  char *v10; // rsi
  unsigned __int64 v12; // r8
  __int64 v13; // r8
  unsigned int v14; // r8d
  unsigned __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rbx
  _QWORD *v18; // rdi
  _QWORD *v19; // rbx
  unsigned __int64 v20; // r8
  __int64 v21; // r8
  _QWORD *v22; // rbx
  unsigned __int64 v23; // r8
  __int64 v24; // r8
  _QWORD *v25; // rbx
  unsigned __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // r8
  char *v29; // rbx
  unsigned int v30; // r15d
  char *v31; // r14
  int v32; // eax
  __int64 v33; // r9
  int v34; // esi
  int v35; // eax
  WCHAR *v36; // rdi
  __int64 v37; // rax
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // rdx
  int v40; // edi
  int v41; // eax
  int v42; // r12d
  char *v43; // rdi
  unsigned __int64 v44; // r15
  char *v45; // rcx
  unsigned __int64 v46; // rax
  HKEY v47; // rcx
  unsigned int v48; // r12d
  char *v49; // rsi
  int v50; // eax
  __int64 v51; // r9
  int v52; // r15d
  unsigned __int64 v53; // r12
  char *v54; // r15
  char *v55; // r11
  __int64 v56; // rdx
  HKEY v57; // rcx
  char *v58; // rcx
  unsigned __int64 v59; // rax
  HKEY v60; // rcx
  char *v61; // rbx
  char *v62; // rbx
  HKEY v63; // rcx
  bool v64; // zf
  char *v65; // rbx
  char *v66; // rbx
  char *v67; // rbx
  char *v68; // rbx
  char *v69; // rbx
  void **v70; // [rsp+28h] [rbp-E0h]
  HKEY phkResult; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v73; // [rsp+58h] [rbp-B0h]
  __int64 v74; // [rsp+60h] [rbp-A8h]
  __int128 v75; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v76; // [rsp+78h] [rbp-90h]
  unsigned int v77; // [rsp+80h] [rbp-88h] BYREF
  char v78; // [rsp+84h] [rbp-84h]
  __int128 v79; // [rsp+88h] [rbp-80h] BYREF
  char *v80; // [rsp+98h] [rbp-70h]
  __int128 v81; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v82; // [rsp+B0h] [rbp-58h]
  __int128 v83; // [rsp+B8h] [rbp-50h] BYREF
  char *v84; // [rsp+C8h] [rbp-40h]
  LPCWSTR pszPath; // [rsp+D0h] [rbp-38h] BYREF
  DWORD cchLength[2]; // [rsp+D8h] [rbp-30h]
  __int64 v87; // [rsp+E0h] [rbp-28h]
  __int64 v88; // [rsp+E8h] [rbp-20h]
  signed __int32 v89; // [rsp+F0h] [rbp-18h] BYREF
  char *Src[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v91; // [rsp+108h] [rbp+0h]
  unsigned __int64 v92; // [rsp+110h] [rbp+8h]
  LPVOID pv[2]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v94; // [rsp+128h] [rbp+20h]
  __int128 v95; // [rsp+138h] [rbp+30h] BYREF
  __int128 v96; // [rsp+148h] [rbp+40h]
  wchar_t v97[264]; // [rsp+158h] [rbp+50h] BYREF
  wchar_t Buffer[264]; // [rsp+368h] [rbp+260h] BYREF
  WCHAR ValueName[264]; // [rsp+578h] [rbp+470h] BYREF
  wchar_t v100[264]; // [rsp+788h] [rbp+680h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9D0h] [rbp+8C8h]

  v75 = 0LL;
  v1 = 0LL;
  v76 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v79 = 0LL;
  v2 = 0LL;
  v80 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  do
  {
    v5 = off_18027BE60[v3];
    *(_QWORD *)&v94 = 0LL;
    *((_QWORD *)&v94 + 1) = 7LL;
    LOWORD(pv[0]) = 0;
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    std::wstring::assign((char **)pv, v5, v6);
    if ( v4 == v2 )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((__int64 *)&v79, (__int64)v4, (__int64)pv);
      v2 = v80;
      v4 = (char *)*((_QWORD *)&v79 + 1);
      v7 = *((_QWORD *)&v94 + 1);
    }
    else
    {
      *(_OWORD *)v4 = *(_OWORD *)pv;
      *((_OWORD *)v4 + 1) = v94;
      v7 = 7LL;
      LOWORD(pv[0]) = 0;
      v4 += 32;
      *((_QWORD *)&v79 + 1) = v4;
    }
    if ( v7 >= 8 )
      std::_Deallocate<16,0>((char *)pv[0], 2 * v7 + 2);
    ++v3;
  }
  while ( v3 < 20 );
  ppszPath = 0LL;
  v73 = -1LL;
  v74 = -1LL;
  v8 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x4000u, 0LL, &ppszPath);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v8);
    if ( ppszPath )
    {
      CoTaskMemFree(ppszPath);
      ppszPath = 0LL;
    }
    v73 = 0LL;
    v74 = 0LL;
    v10 = (char *)v79;
    if ( (_QWORD)v79 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(v79, (__int64)v4);
      std::_Deallocate<16,0>(v10, (v2 - v10) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    return v9;
  }
  v91 = 0LL;
  v92 = 7LL;
  LOWORD(Src[0]) = 0;
  v12 = -1LL;
  do
    ++v12;
  while ( ppszPath[v12] );
  std::wstring::assign(Src, ppszPath, v12);
  std::wstring::append((const void **)Src, L"\\Web\\Wallpaper\\Windows", v13);
  std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>((__int64 *)&v75, 0LL, (__int64)Src);
  v14 = `wil::Feature<__WilFeatureTraits_Feature_XXTests>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_XXTests>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v88 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_XXTests>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_XXTests>::GetImpl'::`2'::impl,
                       &v89);
    v14 = v88;
  }
  v77 = 0;
  v78 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348A80,
    0x1B82DADu,
    (v14 >> 8) & 1,
    (v14 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v77,
    1,
    3);
  v15 = -1LL;
  do
    ++v15;
  while ( ppszPath[v15] );
  std::wstring::assign(Src, ppszPath, v15);
  std::wstring::append((const void **)Src, L"\\Web\\Wallpaper\\ThemeA", v16);
  v17 = *((_QWORD *)&v75 + 1);
  v18 = v76;
  if ( *((_QWORD **)&v75 + 1) == v76 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
      (__int64 *)&v75,
      *((__int64 *)&v75 + 1),
      (__int64)Src);
    v18 = v76;
    v19 = (_QWORD *)*((_QWORD *)&v75 + 1);
  }
  else
  {
    std::wstring::wstring(*((_QWORD **)&v75 + 1), (__int64)Src);
    v19 = (_QWORD *)(v17 + 32);
    *((_QWORD *)&v75 + 1) = v19;
  }
  v20 = -1LL;
  do
    ++v20;
  while ( ppszPath[v20] );
  std::wstring::assign(Src, ppszPath, v20);
  std::wstring::append((const void **)Src, L"\\Web\\Wallpaper\\ThemeB", v21);
  if ( v19 == v18 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>((__int64 *)&v75, (__int64)v19, (__int64)Src);
    v18 = v76;
    v22 = (_QWORD *)*((_QWORD *)&v75 + 1);
  }
  else
  {
    std::wstring::wstring(v19, (__int64)Src);
    v22 = v19 + 4;
    *((_QWORD *)&v75 + 1) = v22;
  }
  v23 = -1LL;
  do
    ++v23;
  while ( ppszPath[v23] );
  std::wstring::assign(Src, ppszPath, v23);
  std::wstring::append((const void **)Src, L"\\Web\\Wallpaper\\ThemeC", v24);
  if ( v22 == v18 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>((__int64 *)&v75, (__int64)v22, (__int64)Src);
    v18 = v76;
    v25 = (_QWORD *)*((_QWORD *)&v75 + 1);
  }
  else
  {
    std::wstring::wstring(v22, (__int64)Src);
    v25 = v22 + 4;
    *((_QWORD *)&v75 + 1) = v25;
  }
  v26 = -1LL;
  do
    ++v26;
  while ( ppszPath[v26] );
  std::wstring::assign(Src, ppszPath, v26);
  std::wstring::append((const void **)Src, L"\\Web\\Wallpaper\\ThemeD", v27);
  if ( v25 == v18 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>((__int64 *)&v75, (__int64)v25, (__int64)Src);
  }
  else
  {
    std::wstring::wstring(v25, (__int64)Src);
    *((_QWORD *)&v75 + 1) = v25 + 4;
  }
  SystemSettings::Personalization::GetNumOfImagesFromDirectories((__int64 *)&v75, (char **)&v79, v28, (__int64 *)&v81);
  v83 = 0LL;
  v29 = 0LL;
  v84 = 0LL;
  v30 = 0;
  v31 = 0LL;
  do
  {
    LODWORD(v70) = v30;
    v32 = StringCchPrintfW(Buffer, 260LL, L"%s%u", L"BackgroundHistoryPath", v70);
    v34 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v32);
      goto LABEL_145;
    }
    pszPath = 0LL;
    *(_QWORD *)cchLength = -1LL;
    v87 = -1LL;
    v35 = SHRegAllocData(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
            (const WCHAR *)Buffer,
            v33,
            (void **)&pszPath);
    v36 = (WCHAR *)pszPath;
    if ( v35 >= 0 && PathFileExistsW(pszPath) )
    {
      LODWORD(v37) = cchLength[0];
      if ( *(_QWORD *)cchLength == -1LL )
      {
        if ( v36 )
        {
          v37 = -1LL;
          do
            ++v37;
          while ( v36[v37] );
        }
        else
        {
          v37 = 0LL;
        }
        *(_QWORD *)cchLength = v37;
      }
      CharLowerBuffW(v36, v37);
      *(_QWORD *)&v96 = 0LL;
      *((_QWORD *)&v96 + 1) = 7LL;
      LOWORD(v95) = 0;
      v38 = -1LL;
      do
        ++v38;
      while ( v36[v38] );
      std::wstring::assign((char **)&v95, v36, v38);
      if ( v31 == v29 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((__int64 *)&v83, (__int64)v31, (__int64)&v95);
        v29 = v84;
        v31 = (char *)*((_QWORD *)&v83 + 1);
        v39 = *((_QWORD *)&v96 + 1);
      }
      else
      {
        *(_OWORD *)v31 = v95;
        *((_OWORD *)v31 + 1) = v96;
        v39 = 7LL;
        LOWORD(v95) = 0;
        v31 += 32;
        *((_QWORD *)&v83 + 1) = v31;
      }
      if ( v39 >= 8 )
        std::_Deallocate<16,0>((char *)v95, 2 * v39 + 2);
    }
    if ( v36 )
      CoTaskMemFree(v36);
    ++v30;
  }
  while ( v30 < 5 );
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    v40 = 0;
    while ( 1 )
    {
      LODWORD(v70) = v40;
      v41 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v70);
      v34 = v41;
      if ( v41 < 0 )
        break;
      RegDeleteValueW(phkResult, ValueName);
      if ( (unsigned int)++v40 >= 5 )
        goto LABEL_65;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v41);
    v47 = phkResult;
    phkResult = 0LL;
    if ( v47 )
      RegCloseKey(v47);
LABEL_145:
    v43 = (char *)v83;
    goto LABEL_146;
  }
LABEL_65:
  v42 = 0;
  v43 = (char *)v83;
  v44 = (__int64)&v31[-v83] >> 5;
  if ( v44 )
  {
    while ( 1 )
    {
      LODWORD(v70) = v42;
      v34 = StringCchPrintfW(v100, 260LL, L"%s%u", L"BackgroundHistoryPath", v70);
      if ( v34 < 0 )
      {
        v56 = 461LL;
        goto LABEL_92;
      }
      v45 = &v43[32 * v42];
      if ( *((_QWORD *)v45 + 3) >= 8uLL )
        v45 = *(char **)v45;
      v46 = -1LL;
      do
        ++v46;
      while ( *(_WORD *)&v45[2 * v46] );
      if ( v46 >= 0x7FFFFFFF )
        break;
      v34 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
              (const WCHAR *)v100,
              1u,
              (BYTE *)v45,
              2 * (int)v46 + 2);
      if ( v34 > 0 )
        goto LABEL_77;
LABEL_78:
      if ( v34 < 0 )
      {
        v56 = 462LL;
LABEL_92:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v56,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)v34);
        v57 = phkResult;
        phkResult = 0LL;
        if ( v57 )
          RegCloseKey(v57);
LABEL_146:
        if ( v43 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>((__int64)v43, (__int64)v31);
          std::_Deallocate<16,0>(v43, (v29 - v43) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        if ( v92 >= 8 )
          std::_Deallocate<16,0>(Src[0], 2 * v92 + 2);
        LOWORD(Src[0]) = 0;
        v92 = 7LL;
        v91 = 0LL;
        if ( ppszPath )
        {
          CoTaskMemFree(ppszPath);
          ppszPath = 0LL;
        }
        v74 = 0LL;
        v73 = 0LL;
        v67 = (char *)v79;
        if ( (_QWORD)v79 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v79, *((__int64 *)&v79 + 1));
          std::_Deallocate<16,0>(v67, (v80 - v67) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        v68 = (char *)v81;
        if ( (_QWORD)v81 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v81, *((__int64 *)&v81 + 1));
          std::_Deallocate<16,0>(v68, (v82 - (_QWORD)v68) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        v69 = (char *)v75;
        if ( (_QWORD)v75 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v75, *((__int64 *)&v75 + 1));
          std::_Deallocate<16,0>(v69, ((char *)v76 - v69) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        return (unsigned int)v34;
      }
      if ( (unsigned int)++v42 >= v44 )
        goto LABEL_80;
    }
    LOWORD(v34) = 534;
LABEL_77:
    v34 = (unsigned __int16)v34 | 0x80070000;
    goto LABEL_78;
  }
LABEL_80:
  v48 = 0;
  v77 = 0;
  v49 = (char *)v81;
  while ( 1 )
  {
    LODWORD(v70) = v48;
    v50 = StringCchPrintfW(v97, 260LL, L"%s%u", L"BackgroundHistoryPath", v70);
    v52 = v50;
    if ( v50 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v50);
      goto LABEL_129;
    }
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    *(_QWORD *)&v94 = -1LL;
    if ( (int)SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                (const WCHAR *)v97,
                v51,
                pv) < 0 )
      break;
LABEL_108:
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    v77 = ++v48;
    if ( v48 >= 5 )
    {
      v60 = phkResult;
      phkResult = 0LL;
      if ( v60 )
        RegCloseKey(v60);
      if ( v43 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v43, (__int64)v31);
        std::_Deallocate<16,0>(v43, (v29 - v43) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      if ( v92 >= 8 )
        std::_Deallocate<16,0>(Src[0], 2 * v92 + 2);
      v91 = 0LL;
      v92 = 7LL;
      LOWORD(Src[0]) = 0;
      if ( ppszPath )
      {
        CoTaskMemFree(ppszPath);
        ppszPath = 0LL;
      }
      v73 = 0LL;
      v74 = 0LL;
      v61 = (char *)v79;
      if ( (_QWORD)v79 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>(v79, *((__int64 *)&v79 + 1));
        std::_Deallocate<16,0>(v61, (v80 - v61) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      if ( v49 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v49, *((__int64 *)&v81 + 1));
        std::_Deallocate<16,0>(v49, (v82 - (_QWORD)v49) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      v62 = (char *)v75;
      if ( (_QWORD)v75 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>(v75, *((__int64 *)&v75 + 1));
        std::_Deallocate<16,0>(v62, ((char *)v76 - v62) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      return 0LL;
    }
  }
  v53 = (__int64)(*((_QWORD *)&v81 + 1) - (_QWORD)v49) >> 5;
  if ( v1 >= v53 )
  {
LABEL_107:
    v48 = v77;
    goto LABEL_108;
  }
  v54 = &v49[32 * v1];
  while ( 1 )
  {
    v55 = v43;
    if ( v43 == v31 )
      break;
    do
    {
      if ( std::operator==<unsigned short>(v55, v54) )
        break;
      v55 += 32;
    }
    while ( v55 != v31 );
    if ( v55 == v31 )
      break;
    ++v1;
    v54 += 32;
    if ( v1 >= v53 )
      goto LABEL_107;
  }
  v58 = &v49[32 * v1];
  if ( *((_QWORD *)v58 + 3) >= 8uLL )
    v58 = *(char **)v58;
  v59 = -1LL;
  do
    ++v59;
  while ( *(_WORD *)&v58[2 * v59] );
  if ( v59 >= 0x7FFFFFFF )
  {
    LOWORD(v52) = 534;
    goto LABEL_104;
  }
  v52 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          (const WCHAR *)v97,
          1u,
          (BYTE *)v58,
          2 * (int)v59 + 2);
  if ( v52 > 0 )
LABEL_104:
    v52 = (unsigned __int16)v52 | 0x80070000;
  if ( v52 >= 0 )
  {
    ++v1;
    goto LABEL_107;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1DF,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
    (const char *)(unsigned int)v52);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
LABEL_129:
  v63 = phkResult;
  v64 = phkResult == 0LL;
  phkResult = 0LL;
  if ( !v64 )
    RegCloseKey(v63);
  if ( v43 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v43, (__int64)v31);
    std::_Deallocate<16,0>(v43, (v29 - v43) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  if ( v92 >= 8 )
    std::_Deallocate<16,0>(Src[0], 2 * v92 + 2);
  LOWORD(Src[0]) = 0;
  v92 = 7LL;
  v91 = 0LL;
  if ( ppszPath )
  {
    CoTaskMemFree(ppszPath);
    ppszPath = 0LL;
  }
  v74 = 0LL;
  v73 = 0LL;
  v65 = (char *)v79;
  if ( (_QWORD)v79 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v79, *((__int64 *)&v79 + 1));
    std::_Deallocate<16,0>(v65, (v80 - v65) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  if ( v49 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v49, *((__int64 *)&v81 + 1));
    std::_Deallocate<16,0>(v49, (v82 - (_QWORD)v49) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  v66 = (char *)v75;
  if ( (_QWORD)v75 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v75, *((__int64 *)&v75 + 1));
    std::_Deallocate<16,0>(v66, ((char *)v76 - v66) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return (unsigned int)v52;
}
