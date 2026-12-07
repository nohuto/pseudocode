/*
 * XREFs of UpdateRecycleBinIcon
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z
 *     ?_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_UpdateRecycleBinIcon@@YAXXZ
 *     ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z
 *     BBPurgeAll
 * Callees:
 *     ?_SetLowRightsSACL@@YAJPEAUHKEY__@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     LookupBackIconIndex
 */

void __fastcall UpdateRecycleBinIcon(int a1)
{
  __int64 v2; // rbx
  const WCHAR *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  PWSTR v9; // rax
  PWSTR v10; // rdi
  unsigned int v11; // eax
  int v12; // ebx
  int v13; // eax
  LPBYTE lpData; // [rsp+28h] [rbp-E0h]
  LPBYTE lpDataa; // [rsp+28h] [rbp-E0h]
  LPBYTE lpDatab; // [rsp+28h] [rbp-E0h]
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  HKEY v18; // [rsp+40h] [rbp-C8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-C0h] BYREF
  DWORD Type[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  _WORD Data[260]; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v22; // [rsp+260h] [rbp+158h]
  WCHAR pszStart[264]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR String2[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR String1[264]; // [rsp+688h] [rbp+580h] BYREF

  v18 = 0LL;
  hKey = 0LL;
  LODWORD(lpData) = 1;
  if ( (int)SHRegGetCLSIDKey(
              (__int64)&CLSID_RecycleBin,
              (__int64)L"DefaultIcon",
              0LL,
              0LL,
              (__int64)lpData,
              (__int64)&v18) >= 0 )
  {
    LODWORD(lpDataa) = 3;
    v2 = -1LL;
    v3 = word_180764588;
    if ( (int)SHRegGetCLSIDKey(
                (__int64)&CLSID_RecycleBin,
                (__int64)L"DefaultIcon",
                1LL,
                0LL,
                (__int64)lpDataa,
                (__int64)&hKey) < 0 )
    {
      LODWORD(lpDatab) = 3;
      if ( (int)SHRegGetCLSIDKey(
                  (__int64)&CLSID_RecycleBin,
                  (__int64)L"DefaultIcon",
                  1LL,
                  1LL,
                  (__int64)lpDatab,
                  (__int64)&hKey) < 0 )
      {
        goto LABEL_8;
      }
      _SetLowRightsSACL(hKey);
      cbData = 520;
      v22 = 0;
      if ( RegQueryValueExW(v18, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
      {
        goto LABEL_8;
      }
      v4 = -1LL;
      do
      {
        ++v4;
      }
      while ( Data[v4] );
      RegSetValueExW(hKey, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v4 + 2);
      cbData = 520;
      v22 = 0;
      if ( RegQueryValueExW(v18, word_180764588, 0LL, Type, (LPBYTE)Data, &cbData) )
      {
        goto LABEL_8;
      }
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( Data[v5] );
      RegSetValueExW(hKey, word_180764588, 0, Type[0], (const BYTE *)Data, 2 * v5 + 2);
      cbData = 520;
      v22 = 0;
      if ( RegQueryValueExW(v18, L"Empty", 0LL, Type, (LPBYTE)Data, &cbData) )
      {
        goto LABEL_8;
      }
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( Data[v6] );
      RegSetValueExW(hKey, L"Empty", 0, Type[0], (const BYTE *)Data, 2 * v6 + 2);
    }
    cbData = 520;
    v22 = 0;
    if ( RegQueryValueExW(hKey, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
    {
      cbData = 520;
      v22 = 0;
      if ( RegQueryValueExW(v18, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
      {
        goto LABEL_8;
      }
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( Data[v7] );
      RegSetValueExW(hKey, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v7 + 2);
    }
    StringCchCopyW((char *)String2, 261LL, (char *)Data);
    cbData = 520;
    v22 = 0;
    if ( !a1 )
    {
      v3 = L"Empty";
    }
    if ( RegQueryValueExW(hKey, v3, 0LL, Type, (LPBYTE)Data, &cbData) )
    {
      cbData = 520;
      v22 = 0;
      if ( RegQueryValueExW(v18, v3, 0LL, Type, (LPBYTE)Data, &cbData) )
      {
        goto LABEL_8;
      }
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( Data[v8] );
      RegSetValueExW(hKey, v3, 0, Type[0], (const BYTE *)Data, 2 * v8 + 2);
    }
    StringCchCopyW((char *)String1, 261LL, (char *)Data);
    if ( lstrcmpiW(String1, String2) )
    {
      cbData = 520;
      v22 = 0;
      if ( !RegQueryValueExW(hKey, v3, 0LL, Type, (LPBYTE)Data, &cbData) )
      {
        do
        {
          ++v2;
        }
        while ( Data[v2] );
        RegSetValueExW(hKey, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v2 + 2);
      }
      if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)String2, (__int64)pszStart, 261LL) )
      {
        v9 = StrRChrW(pszStart, 0LL, 0x2Cu);
        v10 = v9;
        if ( v9 )
        {
          v11 = StrToIntW(v9 + 1);
          *v10 = 0;
          v12 = v11;
          v13 = LookupBackIconIndex(pszStart, v11, 0);
          SHUpdateImageW(pszStart, v12, 0, v13);
          SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        }
      }
    }
  }
LABEL_8:
  if ( v18 )
  {
    RegCloseKey(v18);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
}
