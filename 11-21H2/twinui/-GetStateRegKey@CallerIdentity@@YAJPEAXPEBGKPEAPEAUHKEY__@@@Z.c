/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18001FDC4
 * Callers:
 *     _lambda_dbf4d5fa76b25008956a204a151d89de_::operator() @ 0x18001FF70 (_lambda_dbf4d5fa76b25008956a204a151d89de_--operator().c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x18034C6BC (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x18034C8A0 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x18040F550 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetStateRegKey(
        CallerIdentity *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        HKEY *a4)
{
  REGSAM samDesired; // r12d
  signed int Error; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  LSTATUS v11; // eax
  HKEY v12; // rcx
  LSTATUS v14; // eax
  LSTATUS Key; // eax
  HKEY v16; // rcx
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h]
  HKEY v19; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+38h] BYREF

  *a4 = 0LL;
  v20 = 0;
  samDesired = (unsigned int)a3;
  if ( (unsigned int)GetSystemAppDataKey(this, 0LL, 0LL, &v20) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && v20 )
    {
      lpSubKey = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, v20);
      if ( Error >= 0 )
      {
        hKey = 0LL;
        if ( (unsigned int)GetSystemAppDataKey(this, &hKey, lpSubKey, &v20)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( a2 )
          {
            v19 = 0LL;
            v14 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x2001Fu, &v19);
            Error = v14;
            if ( v14 > 0 )
              Error = (unsigned __int16)v14 | 0x80070000;
            if ( Error >= 0 )
            {
              Key = RegCreateKeyExW(v19, a2, 0, 0LL, 0, samDesired, 0LL, a4, 0LL);
              Error = Key;
              if ( Key > 0 )
                Error = (unsigned __int16)Key | 0x80070000;
            }
            v16 = v19;
            v19 = 0LL;
            if ( v16 )
              RegCloseKey(v16);
          }
          else
          {
            v11 = RegOpenKeyExW(hKey, lpSubKey, 0, samDesired, a4);
            Error = v11;
            if ( v11 > 0 )
              Error = (unsigned __int16)v11 | 0x80070000;
          }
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
