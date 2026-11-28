/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18025A248
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x18025A078 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180052B24 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056620 (-ResultFromKnownLastError@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetStateRegKey(CallerIdentity *this, HKEY a2, const unsigned __int16 *a3, HKEY *a4)
{
  int Error; // edi
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  LSTATUS v9; // eax
  LSTATUS Key; // eax
  HKEY v11; // rcx
  HKEY v12; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-40h]
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-10h] BYREF
  HKEY v16; // [rsp+88h] [rbp+28h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+38h] BYREF

  v16 = a2;
  *a4 = 0LL;
  v17 = 0;
  if ( (unsigned int)GetSystemAppDataKey(this, 0LL, 0LL, &v17) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && v17 )
    {
      lpSubKey = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, 0LL, v17, (__int64)phkResult, (unsigned __int16 **)&lpSubKey);
      if ( Error >= 0 )
      {
        hKey = 0LL;
        if ( (unsigned int)GetSystemAppDataKey(this, &hKey, lpSubKey, &v17)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          v16 = 0LL;
          v9 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x2001Fu, &v16);
          Error = v9;
          if ( v9 > 0 )
            Error = (unsigned __int16)v9 | 0x80070000;
          if ( Error >= 0 )
          {
            Key = RegCreateKeyExW(v16, L"SplashScreen", 0, 0LL, 0, 0x20019u, 0LL, a4, 0LL);
            Error = Key;
            if ( Key > 0 )
              Error = (unsigned __int16)Key | 0x80070000;
          }
          v11 = v16;
          v16 = 0LL;
          if ( v11 )
            RegCloseKey(v11);
        }
        v12 = hKey;
        hKey = 0LL;
        if ( v12 )
          RegCloseKey(v12);
      }
      CoTaskMemFree((LPVOID)lpSubKey);
    }
  }
  return (unsigned int)Error;
}
