/*
 * XREFs of SetSystemEnvironmentVariables @ 0x18019DD0C
 * Callers:
 *     RegenerateUserEnvironment @ 0x18019D4B0 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SetUserEnvironmentVariable @ 0x18019DFFC (SetUserEnvironmentVariable.c)
 *     ExpandUserEnvironmentStrings @ 0x18024B928 (ExpandUserEnvironmentStrings.c)
 */

__int64 __fastcall SetSystemEnvironmentVariables(PWSTR *Environment)
{
  DWORD v2; // r14d
  unsigned int v3; // edi
  LSTATUS v4; // eax
  bool v5; // sf
  unsigned __int64 v6; // rbx
  BYTE *v7; // rsi
  unsigned int v8; // r12d
  DWORD i; // edx
  unsigned __int64 v10; // rax
  DWORD v11; // r14d
  DWORD j; // edx
  unsigned __int64 v13; // rax
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+80h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+84h] [rbp-84h] BYREF
  DWORD Type; // [rsp+88h] [rbp-80h] BYREF
  DWORD cbMaxValueLen[3]; // [rsp+8Ch] [rbp-7Ch] BYREF
  WCHAR ValueName[264]; // [rsp+98h] [rbp-70h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Environment",
         0,
         0x20019u,
         &hKey);
  v5 = v4 < 0;
  if ( v4 > 0 )
    v5 = 1;
  if ( !v5 )
  {
    v3 = 1;
    cbMaxValueLen[0] = 0;
    if ( RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, cbMaxValueLen, 0LL, 0LL) < 0 )
      LODWORD(v6) = 4096;
    else
      v6 = ((unsigned __int64)cbMaxValueLen[0] + 1) >> 1;
    v7 = (BYTE *)LocalAlloc(0x40u, 2LL * (unsigned int)v6);
    if ( v7 )
    {
      v8 = 4096;
      if ( (unsigned int)v6 < 0x1000 )
        v8 = v6;
      for ( i = 0; ; i = v2 )
      {
        cbData = 2 * v6;
        cchValueName = 260;
        if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, &Type, v7, &cbData) )
          break;
        if ( cchValueName && Type == 1 && cbData >= 2 )
        {
          v10 = ((unsigned __int64)cbData + 1) >> 1;
          if ( (unsigned int)v10 >= v8 )
            LODWORD(v10) = v8;
          *(_WORD *)&v7[2 * (unsigned int)(v10 - 1)] = 0;
          SetUserEnvironmentVariable(Environment, ValueName, (STRSAFE_LPCWSTR)v7);
        }
        ++v2;
      }
      v11 = 0;
      for ( j = 0; ; j = v11 )
      {
        cbData = 2 * v6;
        cchValueName = 260;
        if ( RegEnumValueW(hKey, j, ValueName, &cchValueName, 0LL, &Type, v7, &cbData) )
          break;
        if ( cchValueName && Type == 2 && cbData >= 2 )
        {
          v13 = ((unsigned __int64)cbData + 1) >> 1;
          if ( (unsigned int)v13 >= v8 )
            LODWORD(v13) = v8;
          *(_WORD *)&v7[2 * (unsigned int)(v13 - 1)] = 0;
          ExpandUserEnvironmentStrings(*Environment);
          v3 = 0;
          break;
        }
        ++v11;
      }
      LocalFree(v7);
    }
    RegCloseKey(hKey);
  }
  return v3;
}
