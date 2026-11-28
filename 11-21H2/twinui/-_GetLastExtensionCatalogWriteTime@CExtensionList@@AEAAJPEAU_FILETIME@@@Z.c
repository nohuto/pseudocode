/*
 * XREFs of ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1804043CC
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1804030E0 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18040499C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18019CA18 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall CExtensionList::_GetLastExtensionCatalogWriteTime(CExtensionList *this, struct _FILETIME *a2)
{
  __int64 v3; // r9
  int v4; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  signed int v7; // edi
  DWORD v8; // ebx
  LSTATUS v9; // eax
  LONG v10; // eax
  _FILETIME v11; // rcx
  LONG v12; // eax
  _FILETIME v13; // rcx
  _FILETIME ftLastWriteTime; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cchName; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME FileTime1; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Name[264]; // [rsp+A0h] [rbp-60h] BYREF

  ftLastWriteTime = 0LL;
  *a2 = 0LL;
  v3 = *((_QWORD *)this + 9);
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
         (unsigned __int16 **)lpSubKey,
         L"%s\\%s",
         L"Extensions\\ContractId",
         v3);
  if ( v4 >= 0 )
  {
    v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey[0], 0, 0x20019u, &hKey);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 < 0 )
    {
      if ( v4 == -2147024894 )
      {
        GetSystemTimeAsFileTime(&ftLastWriteTime);
        v4 = 0;
      }
    }
    else
    {
      v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
      v7 = v6;
      if ( v6 > 0 )
        v7 = (unsigned __int16)v6 | 0x80070000;
      v8 = 0;
      while ( v7 >= 0 )
      {
        cchName = 260;
        v9 = RegEnumKeyExW(hKey, v8, Name, &cchName, 0LL, 0LL, 0LL, &FileTime1);
        v7 = v9;
        if ( v9 > 0 )
          v7 = (unsigned __int16)v9 | 0x80070000;
        if ( v7 >= 0 )
        {
          v10 = CompareFileTime(&FileTime1, &ftLastWriteTime);
          v11 = ftLastWriteTime;
          if ( v10 > 0 )
            v11 = FileTime1;
          ftLastWriteTime = v11;
        }
        ++v8;
      }
      v4 = 0;
      if ( v7 != -2147024637 )
        v4 = v7;
      if ( v4 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v12 = CompareFileTime(&SystemTimeAsFileTime, &ftLastWriteTime);
        v13 = ftLastWriteTime;
        if ( v12 < 0 )
          v13 = SystemTimeAsFileTime;
        ftLastWriteTime = v13;
      }
      RegCloseKey(hKey);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
  if ( v4 >= 0 )
    *a2 = ftLastWriteTime;
  return (unsigned int)v4;
}
