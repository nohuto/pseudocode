/*
 * XREFs of ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x180598C54
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1805928D8 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     PathYetAnotherMakeUniqueName @ 0x1802D4B10 (PathYetAnotherMakeUniqueName.c)
 *     ?GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x180594424 (-GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBackupLocationManager::_GetTombstoneShortcutLocation(PCWSTR *this, LPCWSTR pszPath, char *a3)
{
  int TombstonePath; // eax
  unsigned int v7; // ebx
  const WCHAR *FileNameW; // rax
  HRESULT v10; // eax
  unsigned __int16 *v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+30h] [rbp-D0h]
  WCHAR pszPatha[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  TombstonePath = CBackupLocationManager::GetTombstonePath(this, &v11);
  v7 = TombstonePath;
  if ( TombstonePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA50,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstonePath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    return v7;
  }
  StringCchCopyW((char *)pszPatha, 260LL, (char *)v11);
  FileNameW = PathFindFileNameW(pszPath);
  v10 = PathCchAppend(pszPatha, 0x104uLL, FileNameW);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA53,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    return v7;
  }
  if ( !PathYetAnotherMakeUniqueName(pszPatha, pszPatha, 0LL, 0LL) )
  {
    v7 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA55,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x80004005LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    return v7;
  }
  StringCchCopyW(a3, 261LL, (char *)pszPatha);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return 0LL;
}
