/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        __int64 *a1,
        _QWORD **a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  const WCHAR *v8; // rcx
  HANDLE FirstFileW; // rdi
  void **v10; // rdx
  LPWSTR ExtensionW; // r11
  _QWORD *i; // r10
  __int64 v13; // r10
  LPWSTR lpsz; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-D8h]
  __int64 v16; // [rsp+30h] [rbp-D0h]
  void *Src[4]; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+58h] [rbp-A8h] BYREF
  void *v19[4]; // [rsp+78h] [rbp-88h] BYREF
  void *v20[5]; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF

  v6 = *a1;
  v7 = a1[1];
  while ( v6 != v7 )
  {
    std::wstring::wstring((__int64)v19, v6);
    std::wstring::wstring((__int64)lpFileName, (__int64)v19);
    std::wstring::append(lpFileName, L"\\*");
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    v8 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] > (LPCWSTR)7 )
    {
      v8 = lpFileName[0];
    }
    FirstFileW = FindFirstFileW(v8, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      while ( (FindFileData.dwFileAttributes & 0x10) != 0 )
      {
LABEL_13:
        if ( !FindNextFileW(FirstFileW, &FindFileData) )
        {
          goto LABEL_16;
        }
      }
      std::wstring::wstring((__int64)Src, (__int64)v19);
      std::wstring::append(Src, L"\\");
      std::wstring::append(Src, FindFileData.cFileName);
      lpsz = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v16 = 0LL;
      v10 = Src;
      if ( Src[3] > (void *)7 )
      {
        v10 = (void **)Src[0];
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (LPVOID *)&lpsz,
        (__int64)v10,
        0xFFFFFFFFFFFFFFFFuLL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      ExtensionW = PathFindExtensionW(lpsz);
      for ( i = *a2; ; i = (_QWORD *)(v13 + 32) )
      {
        if ( i == a2[1] )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
          std::wstring::_Tidy_deallocate(Src);
          goto LABEL_13;
        }
        if ( std::wstring::_Equal(i, ExtensionW) )
        {
          break;
        }
      }
      std::wstring::wstring(v20, lpsz);
      std::vector<std::wstring>::push_back(a4, (__int64)v20);
      std::wstring::_Tidy_deallocate(v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      std::wstring::_Tidy_deallocate(Src);
LABEL_16:
      FindClose(FirstFileW);
    }
    std::wstring::_Tidy_deallocate((void **)lpFileName);
    std::wstring::_Tidy_deallocate(v19);
    v6 += 32LL;
  }
}
