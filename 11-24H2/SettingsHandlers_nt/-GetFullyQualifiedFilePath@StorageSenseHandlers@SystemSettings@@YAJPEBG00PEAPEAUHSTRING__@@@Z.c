/*
 * XREFs of ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180286AB8
 * Callers:
 *     ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802873F0 (-GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009B580 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x180289188 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x180289254 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18028930C (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
        SystemSettings::StorageSenseHandlers *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HSTRING *string)
{
  unsigned int v8; // r8d
  HRESULT FilePathNoMRTProtocol; // ebx
  PCNZWCH sourceString; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 length[2]; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  unsigned int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  sourceString = 0LL;
  *(_QWORD *)length = 0LL;
  v13 = 0LL;
  v15 = 0;
  v14 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  *(_QWORD *)length = -1LL;
  v13 = -1LL;
  if ( (int)GetMRTFilePath(
              (const unsigned __int16 *)this,
              a2,
              (unsigned __int16 **)&sourceString,
              (enum LS_IMAGE_QUALIFIERS *)&v15,
              &v14) >= 0
    || (FilePathNoMRTProtocol = GetFilePathNoMRTProtocol(a2, (unsigned __int16 *)pszPath, v8), FilePathNoMRTProtocol >= 0)
    && (!PathIsRelativeW(pszPath)
     || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString),
         *(_QWORD *)length = -1LL,
         v13 = -1LL,
         FilePathNoMRTProtocol = CombinePaths(a3, (const unsigned __int16 *)pszPath, (unsigned __int16 **)&sourceString),
         FilePathNoMRTProtocol >= 0)) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
    FilePathNoMRTProtocol = WindowsCreateString(sourceString, length[0], string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)FilePathNoMRTProtocol;
}
