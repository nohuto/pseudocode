/*
 * XREFs of SetEnvironmentVariables
 * Callers:
 *     RegenerateUserEnvironment
 * Callees:
 *     __security_check_cookie
 *     BuildEnvironmentPath
 *     ExpandUserEnvironmentStrings
 *     SetUserEnvironmentVariable
 */

__int64 __fastcall SetEnvironmentVariables(PWSTR *Environment, const WCHAR *a2)
{
  DWORD v3; // r12d
  unsigned int v4; // r15d
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned int v7; // esi
  unsigned __int64 v8; // rbx
  BYTE *v9; // rdi
  DWORD v10; // r13d
  DWORD i; // edx
  unsigned __int64 v12; // rax
  DWORD v13; // r12d
  DWORD j; // edx
  unsigned __int64 v15; // rax
  wchar_t *v16; // rbx
  HLOCAL hMem; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD Type; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbMaxValueLen[3]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszStr1[264]; // [rsp+90h] [rbp-70h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20019u, &hKey);
  v6 = v5 < 0;
  if ( v5 > 0 )
  {
    v6 = 1;
  }
  if ( !v6 )
  {
    cbMaxValueLen[0] = 0;
    v7 = 4096;
    if ( RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, cbMaxValueLen, 0LL, 0LL) < 0 )
    {
      LODWORD(v8) = 4096;
    }
    else
    {
      v8 = ((unsigned __int64)cbMaxValueLen[0] + 1) >> 1;
    }
    v9 = (BYTE *)LocalAlloc(0x40u, 2LL * (unsigned int)v8);
    if ( v9 )
    {
      v10 = 2 * v8;
      v4 = 1;
      if ( (unsigned int)v8 < 0x1000 )
      {
        v7 = v8;
      }
      for ( i = 0; ; i = v3 )
      {
        cbData = 2 * v8;
        cchValueName = 260;
        if ( RegEnumValueW(hKey, i, pszStr1, &cchValueName, 0LL, &Type, v9, &cbData) )
        {
          break;
        }
        if ( cchValueName && Type == 1 && cbData >= 2 )
        {
          v12 = ((unsigned __int64)cbData + 1) >> 1;
          if ( (unsigned int)v12 >= v7 )
          {
            LODWORD(v12) = v7;
          }
          *(_WORD *)&v9[2 * (unsigned int)(v12 - 1)] = 0;
          if ( StrCmpICW(pszStr1, L"Path") && StrCmpICW(pszStr1, L"LibPath") && StrCmpICW(pszStr1, L"Os2LibPath") )
          {
            SetUserEnvironmentVariable(Environment, pszStr1, (STRSAFE_LPCWSTR)v9, 1);
          }
          else
          {
            BuildEnvironmentPath(Environment, pszStr1, (const wchar_t *)v9);
          }
        }
        ++v3;
      }
      v13 = 0;
      for ( j = 0; ; j = v13 )
      {
        cbData = v10;
        cchValueName = 260;
        if ( RegEnumValueW(hKey, j, pszStr1, &cchValueName, 0LL, &Type, v9, &cbData) )
        {
          break;
        }
        if ( cchValueName && Type == 2 && cbData >= 2 )
        {
          hMem = 0LL;
          v15 = ((unsigned __int64)cbData + 1) >> 1;
          if ( (unsigned int)v15 >= v7 )
          {
            LODWORD(v15) = v7;
          }
          *(_WORD *)&v9[2 * (unsigned int)(v15 - 1)] = 0;
          ExpandUserEnvironmentStrings(*Environment, (const WCHAR *)v9, (PWCH *)&hMem, &v19);
          v16 = (wchar_t *)hMem;
          if ( !hMem )
          {
            v4 = 0;
            break;
          }
          if ( StrCmpICW(pszStr1, L"Path") && StrCmpICW(pszStr1, L"LibPath") && StrCmpICW(pszStr1, L"Os2LibPath") )
          {
            SetUserEnvironmentVariable(Environment, pszStr1, v16, 1);
          }
          else
          {
            BuildEnvironmentPath(Environment, pszStr1, v16);
          }
          LocalFree(v16);
        }
        ++v13;
      }
      LocalFree(v9);
    }
    RegCloseKey(hKey);
  }
  return v4;
}
