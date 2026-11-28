/*
 * XREFs of ?DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NXZ @ 0x140030C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x140030F00 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400885F8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

bool __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesGroupConfigExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  __int64 v1; // r8
  HKEY v2; // rbx
  WCHAR *v3; // rbx
  bool v4; // di
  DWORD LastError; // edi
  LPCWSTR lpSubKey[4]; // [rsp+60h] [rbp-28h] BYREF
  DWORD cSubKeys; // [rsp+90h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 1);
  hKey = 0LL;
  memset(lpSubKey, 0, 24);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              lpSubKey,
              L"%s\\%s",
              v1,
              L"GroupConfigs") < 0 )
    goto LABEL_13;
  v2 = hKey;
  if ( hKey )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  v3 = (WCHAR *)lpSubKey[0];
  hKey = 0LL;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20019u, &hKey)
    || (cSubKeys = 0, RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL)) )
  {
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpSubKey);
    if ( hKey )
      RegCloseKey(hKey);
    return 0;
  }
  v4 = cSubKeys != 0;
  if ( v3 )
    CoTaskMemFree(v3);
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
