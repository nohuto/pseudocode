/*
 * XREFs of ?_PruneRemovedDevices@CCDBurn@@CAXXZ
 * Callers:
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

void CCDBurn::_PruneRemovedDevices(void)
{
  signed int i; // ebx
  __int64 v1; // rdx
  unsigned __int16 *v2; // rcx
  unsigned __int16 v3; // ax
  unsigned __int16 *v4; // rax
  __int64 v5; // rdx
  unsigned __int16 *v6; // rax
  __int64 v7; // r8
  unsigned __int16 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r8
  unsigned __int16 v12; // r9
  unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  WCHAR *v15; // rcx
  WCHAR v16; // ax
  bool v17; // zf
  WCHAR *v18; // rax
  __int64 v19; // rdx
  WCHAR *v20; // rax
  __int64 v21; // r8
  WCHAR *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  char *v25; // r8
  WCHAR v26; // r9
  WCHAR *v27; // rax
  int v28[2]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cSubKeys[4]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR v31[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszSubKey[264]; // [rsp+298h] [rbp+190h] BYREF
  WCHAR Name[264]; // [rsp+4A8h] [rbp+3A0h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
    {
      for ( i = cSubKeys[0] - 1; i >= 0; --i )
      {
        if ( RegEnumKeyW(hKey, i, Name, 0x104u) )
        {
          break;
        }
        v31[0] = 0;
        v1 = 260LL;
        v2 = v31;
        do
        {
          if ( v1 == -2147483386 )
          {
            break;
          }
          v3 = *(unsigned __int16 *)((char *)v2 + (char *)L"\\\\?\\" - (char *)v31);
          if ( !v3 )
          {
            break;
          }
          *v2++ = v3;
          --v1;
        }
        while ( v1 );
        v4 = v2 - 1;
        if ( v1 )
        {
          v4 = v2;
        }
        *v4 = 0;
        StringCchCatW(v31, 260LL, (char *)Name);
        v5 = 260LL;
        v6 = v31;
        do
        {
          if ( !*v6 )
          {
            break;
          }
          ++v6;
          --v5;
        }
        while ( v5 );
        v7 = (260 - v5) & -(__int64)(v5 != 0);
        if ( v5 )
        {
          v8 = &v31[v7];
          v9 = 260 - v7;
          if ( v7 != 260 )
          {
            v10 = 2147483646LL;
            v11 = (char *)((char *)L"\\" - (char *)v8);
            do
            {
              if ( !v10 )
              {
                break;
              }
              v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
              if ( !v12 )
              {
                break;
              }
              *v8 = v12;
              --v10;
              ++v8;
              --v9;
            }
            while ( v9 );
          }
          v13 = v8 - 1;
          if ( v9 )
          {
            v13 = v8;
          }
          *v13 = 0;
        }
        if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)v31, v28) < 0 )
        {
          pszSubKey[0] = 0;
          v14 = 260LL;
          v15 = pszSubKey;
          do
          {
            if ( v14 == -2147483386 )
            {
              break;
            }
            v16 = *(WCHAR *)((char *)v15
                           + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives"
                           - (char *)pszSubKey);
            if ( !v16 )
            {
              break;
            }
            *v15++ = v16;
            --v14;
          }
          while ( v14 );
          v17 = v14 == 0;
          v18 = v15 - 1;
          v19 = 260LL;
          if ( !v17 )
          {
            v18 = v15;
          }
          *v18 = 0;
          v20 = pszSubKey;
          do
          {
            if ( !*v20 )
            {
              break;
            }
            ++v20;
            --v19;
          }
          while ( v19 );
          v21 = (260 - v19) & -(__int64)(v19 != 0);
          if ( v19 )
          {
            v22 = &pszSubKey[v21];
            v23 = 260 - v21;
            if ( v21 != 260 )
            {
              v24 = 2147483646LL;
              v25 = (char *)((char *)L"\\" - (char *)v22);
              do
              {
                if ( !v24 )
                {
                  break;
                }
                v26 = *(WCHAR *)((char *)v22 + (_QWORD)v25);
                if ( !v26 )
                {
                  break;
                }
                *v22 = v26;
                --v24;
                ++v22;
                --v23;
              }
              while ( v23 );
            }
            v27 = v22 - 1;
            if ( v23 )
            {
              v27 = v22;
            }
            *v27 = 0;
          }
          StringCchCatW(pszSubKey, 260LL, (char *)Name);
          SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
          CCDBurn::_SetCachedStagingInfo(v31, 0);
        }
      }
    }
    RegCloseKey(hKey);
  }
}
