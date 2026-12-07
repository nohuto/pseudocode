/*
 * XREFs of _lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator()
 * Callers:
 *     ?DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator()(_BYTE **a1)
{
  int v2; // ebx
  HKEY v3; // rdi
  LSTATUS v4; // eax
  bool v5; // cc
  DWORD LastError; // ebx
  LPCWSTR lpSubKey[4]; // [rsp+60h] [rbp-20h] BYREF
  DWORD cSubKeys; // [rsp+A0h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+28h] BYREF

  hKey = 0LL;
  memset(lpSubKey, 0, 24);
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         L"%s\\%s",
         *((_QWORD *)*a1 + 1),
         L"GroupConfigs");
  if ( v2 >= 0 )
  {
    v3 = hKey;
    if ( hKey )
    {
      LastError = GetLastError();
      RegCloseKey(v3);
      SetLastError(LastError);
    }
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20019u, &hKey);
    v2 = v4;
    v5 = v4 <= 0;
    if ( v4
      || (cSubKeys = 0,
          v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL),
          v2 = v4,
          v5 = v4 <= 0,
          v4) )
    {
      if ( !v5 )
      {
        v2 = (unsigned __int16)v4 | 0x80070000;
      }
    }
    else
    {
      *a1[1] = cSubKeys != 0;
      v2 = 0;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return (unsigned int)v2;
}
