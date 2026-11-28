/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180181264
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801814EC (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180031044 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800324AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18004DF30 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x18004FC68 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A58 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A79C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XXTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180182364 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XXTests@@@details@wil@@QEAAX_NW4Reporting.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        __int64 *a1,
        _QWORD **a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  const WCHAR *v8; // rcx
  HANDLE FirstFileW; // rdi
  unsigned __int64 v10; // r8
  char *v11; // rdx
  LPWSTR ExtensionW; // r14
  _QWORD *i; // r11
  __int64 v14; // r11
  char v15; // al
  __int64 v16; // rdx
  LPWSTR lpsz; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  void *Src[4]; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v22[4]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v23[5]; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF

  v6 = *a1;
  v7 = a1[1];
  if ( *a1 == v7 )
    return;
  do
  {
    std::wstring::wstring(v22);
    std::wstring::wstring(lpFileName);
    std::wstring::append((void **)lpFileName, L"\\*", 2uLL);
    v8 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v8 = lpFileName[0];
    FirstFileW = FindFirstFileW(v8, &FindFileData);
    if ( FirstFileW == (HANDLE)-1LL )
      goto LABEL_22;
    while ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
LABEL_17:
      if ( !FindNextFileW(FirstFileW, &FindFileData) )
        goto LABEL_21;
    }
    std::wstring::wstring(Src);
    std::wstring::append(Src, L"\\", 1uLL);
    v10 = -1LL;
    do
      ++v10;
    while ( FindFileData.cFileName[v10] );
    std::wstring::append(Src, FindFileData.cFileName, v10);
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v19 = 0LL;
    v11 = (char *)Src;
    if ( Src[3] >= (void *)8 )
      v11 = (char *)Src[0];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)&lpsz,
      v11,
      0xFFFFFFFFFFFFFFFFuLL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    CharLowerBuffW(lpsz, cchLength[0]);
    ExtensionW = PathFindExtensionW(lpsz);
    for ( i = *a2; ; i = (_QWORD *)(v14 + 32) )
    {
      if ( i == a2[1] )
      {
        v15 = 0;
        goto LABEL_15;
      }
      if ( std::wstring::_Equal(i, (__int64)ExtensionW) )
        break;
    }
    v15 = 1;
LABEL_15:
    if ( !v15 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      std::wstring::_Tidy_deallocate((__int64)Src);
      goto LABEL_17;
    }
    std::wstring::wstring(v23, (__int64)lpsz);
    std::vector<std::wstring>::emplace_back<std::wstring>(a4, (__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)v23);
    LOBYTE(v16) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XXTests>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_XXTests>::GetImpl'::`2'::impl,
      v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    std::wstring::_Tidy_deallocate((__int64)Src);
LABEL_21:
    FindClose(FirstFileW);
LABEL_22:
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    std::wstring::_Tidy_deallocate((__int64)v22);
    v6 += 32LL;
  }
  while ( v6 != v7 );
}
