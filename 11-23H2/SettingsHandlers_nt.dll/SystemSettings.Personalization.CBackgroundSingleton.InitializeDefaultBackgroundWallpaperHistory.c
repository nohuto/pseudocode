/*
 * XREFs of ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAA?A_TAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XXTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  unsigned __int64 i; // rbx
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  __int64 v10; // r8
  unsigned int j; // ebx
  HRESULT v12; // eax
  unsigned __int32 v13; // edi
  __int64 v14; // r9
  int v15; // ebx
  HRESULT v16; // eax
  HRESULT v17; // edi
  unsigned int v18; // edi
  unsigned __int64 v19; // rbx
  int v20; // esi
  BYTE *v21; // r9
  unsigned __int64 v22; // rdi
  int v23; // r14d
  HRESULT v24; // eax
  __int64 v25; // r9
  unsigned __int64 v26; // rsi
  __int64 v27; // r11
  __int64 *k; // rbx
  HKEY v29; // rcx
  __int64 v30; // rdx
  HKEY v31; // rcx
  _WORD *v32; // r8
  __int64 v33; // rcx
  HKEY v34; // rcx
  BYTE *v36; // r9
  int v37; // eax
  HKEY v38; // rcx
  bool v39; // zf
  void **v40; // [rsp+28h] [rbp-E0h]
  HKEY phkResult; // [rsp+38h] [rbp-D0h] BYREF
  HKEY phkResult_8[2]; // [rsp+40h] [rbp-C8h] BYREF
  HKEY v43; // [rsp+50h] [rbp-B8h]
  __int128 v44; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-A0h]
  PWSTR ppszPath; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+78h] [rbp-90h]
  __int64 v48; // [rsp+80h] [rbp-88h]
  __int128 v49; // [rsp+88h] [rbp-80h] BYREF
  __int64 v50; // [rsp+98h] [rbp-70h]
  __int128 v51; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-58h]
  LPCWSTR pszPath; // [rsp+B8h] [rbp-50h] BYREF
  DWORD cchLength[2]; // [rsp+C0h] [rbp-48h]
  __int64 v55; // [rsp+C8h] [rbp-40h]
  void *Src[4]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v57[32]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int16 v58[264]; // [rsp+118h] [rbp+10h] BYREF
  WCHAR ValueName[264]; // [rsp+328h] [rbp+220h] BYREF
  unsigned __int16 v60[264]; // [rsp+538h] [rbp+430h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+760h] [rbp+658h]

  *(_OWORD *)phkResult_8 = 0LL;
  v43 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  for ( i = 0LL; i < 20; ++i )
  {
    std::wstring::wstring((__int64)&pszPath, off_1802B0450[i]);
    std::vector<std::wstring>::emplace_back<std::wstring>(&v51, (__int64)&pszPath);
    std::wstring::_Tidy_deallocate((__int64)&pszPath);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
    std::wstring::wstring((__int64)&pszPath, L".jxr");
    std::vector<std::wstring>::emplace_back<std::wstring>(&v51, (__int64)&pszPath);
    std::wstring::_Tidy_deallocate((__int64)&pszPath);
  }
  ppszPath = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v47 = -1LL;
  v48 = -1LL;
  v2 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x4000u, 0LL, &ppszPath);
  v3 = v2;
  if ( v2 >= 0 )
  {
    std::wstring::wstring((__int64)Src, ppszPath);
    std::wstring::append(Src, L"\\Web\\Wallpaper\\Windows", 0x16uLL);
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(phkResult_8, 0LL, (__int64)Src);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XXTests>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_XXTests>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( ppszPath[v6] );
    std::wstring::assign((char *)Src, ppszPath, v6);
    std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeA", 0x15uLL);
    if ( phkResult_8[1] == v43 )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(phkResult_8, phkResult_8[1], (__int64)Src);
    }
    else
    {
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
        (__int64)phkResult_8,
        (__int64)Src);
    }
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( ppszPath[v7] );
    std::wstring::assign((char *)Src, ppszPath, v7);
    std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeB", 0x15uLL);
    if ( phkResult_8[1] == v43 )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(phkResult_8, phkResult_8[1], (__int64)Src);
    }
    else
    {
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
        (__int64)phkResult_8,
        (__int64)Src);
    }
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( ppszPath[v8] );
    std::wstring::assign((char *)Src, ppszPath, v8);
    std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeC", 0x15uLL);
    if ( phkResult_8[1] == v43 )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(phkResult_8, phkResult_8[1], (__int64)Src);
    }
    else
    {
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
        (__int64)phkResult_8,
        (__int64)Src);
    }
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( ppszPath[v9] );
    std::wstring::assign((char *)Src, ppszPath, v9);
    std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeD", 0x15uLL);
    if ( phkResult_8[1] == v43 )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(phkResult_8, phkResult_8[1], (__int64)Src);
    }
    else
    {
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
        (__int64)phkResult_8,
        (__int64)Src);
    }
    SystemSettings::Personalization::GetNumOfImagesFromDirectories((__int64 *)phkResult_8, (_QWORD **)&v51, v10, &v49);
    v44 = 0LL;
    v45 = 0LL;
    for ( j = 0; j < 5; ++j )
    {
      LODWORD(v40) = j;
      v12 = StringCchPrintfW(v58, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", v40);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          457LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)v12);
        std::vector<std::wstring>::_Tidy((__int64)&v44);
        std::wstring::_Tidy_deallocate((__int64)Src);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        std::vector<std::wstring>::_Tidy((__int64)&v51);
        std::vector<std::wstring>::_Tidy((__int64)&v49);
        std::vector<std::wstring>::_Tidy((__int64)phkResult_8);
        return v13;
      }
      pszPath = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v55 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      *(_QWORD *)cchLength = -1LL;
      v55 = -1LL;
      if ( (int)SHRegAllocData(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  v58,
                  v14,
                  (void **)&pszPath) >= 0
        && PathFileExistsW(pszPath) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
        CharLowerBuffW((LPWSTR)pszPath, cchLength[0]);
        std::wstring::wstring((__int64)v57, pszPath);
        std::vector<std::wstring>::emplace_back<std::wstring>(&v44, (__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v57);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    phkResult = 0LL;
    if ( RegOpenKeyW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
           &phkResult) )
    {
LABEL_37:
      v18 = 0;
      v19 = (__int64)(*((_QWORD *)&v44 + 1) - v44) >> 5;
      if ( v19 )
      {
        while ( 1 )
        {
          LODWORD(v40) = v18;
          v20 = StringCchPrintfW(v60, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", v40);
          if ( v20 < 0 )
          {
            break;
          }
          v21 = (BYTE *)(v44 + 32LL * v18);
          if ( *((_QWORD *)v21 + 3) >= 8uLL )
          {
            v21 = *(BYTE **)v21;
          }
          v20 = SHRegSetString(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  v60,
                  v21);
          if ( v20 < 0 )
          {
            v30 = 487LL;
            goto LABEL_54;
          }
          if ( ++v18 >= v19 )
          {
            goto LABEL_43;
          }
        }
        v30 = 486LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)v20);
        v31 = phkResult;
        phkResult = 0LL;
        if ( v31 )
        {
          RegCloseKey(v31);
        }
        std::vector<std::wstring>::_Tidy((__int64)&v44);
        std::wstring::_Tidy_deallocate((__int64)Src);
        v3 = v20;
      }
      else
      {
LABEL_43:
        v22 = 0LL;
        v23 = 0;
        while ( 1 )
        {
          LODWORD(v40) = v23;
          v24 = StringCchPrintfW(v58, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", v40);
          v3 = v24;
          if ( v24 < 0 )
          {
            break;
          }
          pszPath = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v55 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          *(_QWORD *)cchLength = -1LL;
          v55 = -1LL;
          if ( (int)SHRegAllocData(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                      v58,
                      v25,
                      (void **)&pszPath) < 0 )
          {
            v26 = (__int64)(*((_QWORD *)&v49 + 1) - v49) >> 5;
            if ( v22 < v26 )
            {
              v27 = v49 + 32 * v22;
              while ( 1 )
              {
                for ( k = (__int64 *)v44; k != *((__int64 **)&v44 + 1); k += 4 )
                {
                  v32 = (_WORD *)v27;
                  if ( *(_QWORD *)(v27 + 24) >= 8uLL )
                  {
                    v32 = *(_WORD **)v27;
                  }
                  v33 = (__int64)k;
                  if ( (unsigned __int64)k[3] >= 8 )
                  {
                    v33 = *k;
                  }
                  if ( std::_Traits_equal<std::char_traits<unsigned short>>(v33, k[2], v32, *(_QWORD *)(v27 + 16)) )
                  {
                    break;
                  }
                }
                if ( k == *((__int64 **)&v44 + 1) )
                {
                  break;
                }
                ++v22;
                v27 += 32LL;
                if ( v22 >= v26 )
                {
                  goto LABEL_66;
                }
              }
              v36 = (BYTE *)(v49 + 32 * v22);
              if ( *((_QWORD *)v36 + 3) >= 8uLL )
              {
                v36 = *(BYTE **)v36;
              }
              v37 = SHRegSetString(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                      v58,
                      v36);
              v3 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  504LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
                  (const char *)(unsigned int)v37);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
                goto LABEL_76;
              }
              ++v22;
            }
          }
LABEL_66:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          if ( (unsigned int)++v23 >= 5 )
          {
            v34 = phkResult;
            phkResult = 0LL;
            if ( v34 )
            {
              RegCloseKey(v34);
            }
            std::vector<std::wstring>::_Tidy((__int64)&v44);
            std::wstring::_Tidy_deallocate((__int64)Src);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            std::vector<std::wstring>::_Tidy((__int64)&v51);
            std::vector<std::wstring>::_Tidy((__int64)&v49);
            std::vector<std::wstring>::_Tidy((__int64)phkResult_8);
            return 0LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          495LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)v24);
LABEL_76:
        v38 = phkResult;
        v39 = phkResult == 0LL;
        phkResult = 0LL;
        if ( !v39 )
        {
          RegCloseKey(v38);
        }
        std::vector<std::wstring>::_Tidy((__int64)&v44);
        std::wstring::_Tidy_deallocate((__int64)Src);
      }
    }
    else
    {
      v15 = 0;
      while ( 1 )
      {
        LODWORD(v40) = v15;
        v16 = StringCchPrintfW(ValueName, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", v40);
        v17 = v16;
        if ( v16 < 0 )
        {
          break;
        }
        RegDeleteValueW(phkResult, ValueName);
        if ( (unsigned int)++v15 >= 5 )
        {
          goto LABEL_37;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        478LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v16);
      v29 = phkResult;
      phkResult = 0LL;
      if ( v29 )
      {
        RegCloseKey(v29);
      }
      std::vector<std::wstring>::_Tidy((__int64)&v44);
      std::wstring::_Tidy_deallocate((__int64)Src);
      v3 = v17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      419LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  std::vector<std::wstring>::_Tidy((__int64)&v51);
  std::vector<std::wstring>::_Tidy((__int64)&v49);
  std::vector<std::wstring>::_Tidy((__int64)phkResult_8);
  return v3;
}
