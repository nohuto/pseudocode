/*
 * XREFs of ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x180501230
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804F9E64 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     PathYetAnotherMakeUniqueName @ 0x180286000 (PathYetAnotherMakeUniqueName.c)
 *     ?GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x1804FC274 (-GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBackupLocationManager::_GetTombstoneShortcutLocation(PCWSTR *this, LPCWSTR pszPath, char *a3)
{
  int TombstonePath; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  const WCHAR *FileNameW; // rax
  HRESULT v11; // eax
  unsigned __int16 *v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  WCHAR pszPatha[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  TombstonePath = CBackupLocationManager::GetTombstonePath(this, &v13);
  v7 = TombstonePath;
  if ( TombstonePath >= 0 )
  {
    StringCchCopyW((char *)pszPatha, 260LL, (char *)v13);
    FileNameW = PathFindFileNameW(pszPath);
    v11 = PathCchAppend(pszPatha, 0x104uLL, FileNameW);
    v7 = v11;
    if ( v11 >= 0 )
    {
      if ( PathYetAnotherMakeUniqueName(pszPatha, pszPatha, 0LL, 0LL) )
      {
        StringCchCopyW(a3, 261LL, (char *)pszPatha);
        v7 = 0;
        goto LABEL_9;
      }
      v7 = -2147467259;
      v8 = 2147500037LL;
      v9 = 2629LL;
    }
    else
    {
      v8 = (unsigned int)v11;
      v9 = 2627LL;
    }
  }
  else
  {
    v8 = (unsigned int)TombstonePath;
    v9 = 2624LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\pinnedlist.cpp", (const char *)v8);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v7;
}
