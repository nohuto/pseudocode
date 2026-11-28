/*
 * XREFs of ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001A3A4
 * Callers:
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x180019FCC (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001A3A4 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180015D6C (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x180016464 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800165E0 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180016828 (-DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180018294 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180019E70 (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001A3A4 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x18001BE74 (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::RegisterSubkeys(LPCWSTR *this, unsigned __int16 *a2, HKEY a3, int a4, int a5)
{
  HKEY v5; // r15
  HKEY v8; // rdi
  __int64 result; // rax
  int Token; // ebx
  int v11; // r13d
  BOOL v12; // r14d
  LPWSTR v13; // rcx
  WCHAR i; // ax
  LPCWSTR *v15; // rbx
  int v16; // r14d
  unsigned __int32 v17; // eax
  HKEY v18; // r14
  LSTATUS v19; // eax
  int v20; // eax
  LPWSTR v21; // rcx
  WCHAR j; // ax
  LSTATUS v23; // eax
  unsigned __int16 *v24; // r9
  LSTATUS v25; // eax
  int v26; // eax
  __int64 v27; // rax
  LSTATUS v28; // r14d
  int v29; // r15d
  int v30; // eax
  __int64 v31; // rax
  int v32; // r14d
  LPCWSTR *v33; // r14
  LSTATUS v34; // eax
  int v35; // ecx
  HKEY v36; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpcbMaxClassLen; // [rsp+30h] [rbp-D0h]
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  int v40; // [rsp+68h] [rbp-98h]
  HKEY v41; // [rsp+70h] [rbp-90h]
  HKEY v42[3]; // [rsp+78h] [rbp-88h] BYREF
  HKEY v43; // [rsp+90h] [rbp-70h] BYREF
  __int64 v44; // [rsp+98h] [rbp-68h]
  __int64 v45; // [rsp+A0h] [rbp-60h]
  WCHAR String1[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR ValueName[4096]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v40 = a4;
  v5 = a3;
  v41 = a3;
  v8 = 0LL;
  memset(v42, 0, sizeof(v42));
  result = ATL::CRegParser::NextToken(this, a2);
  Token = result;
  if ( (int)result < 0 )
    return result;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( *a2 == 125 )
        goto LABEL_108;
      v11 = 1;
      v12 = lstrcmpiW((LPCWSTR)a2, L"Delete") == 0;
      if ( !lstrcmpiW((LPCWSTR)a2, L"ForceRemove") || v12 )
      {
        Token = ATL::CRegParser::NextToken(this, a2);
        if ( Token < 0 )
          goto LABEL_108;
        if ( v40 )
        {
          v43 = 0LL;
          v44 = 0LL;
          v45 = 0LL;
          v13 = (LPWSTR)a2;
          for ( i = *a2; i; i = *v13 )
          {
            if ( i == 92 )
            {
              if ( v13 )
                goto LABEL_114;
              break;
            }
            v13 = CharNextW(v13);
          }
          v15 = (LPCWSTR *)&ATL::CRegParser::rgszNeverDelete;
          while ( lstrcmpiW((LPCWSTR)a2, *v15) )
          {
            if ( (__int64)++v15 >= (__int64)&off_1802773B0 )
            {
              v43 = v5;
              ATL::CRegKey::RecurseDeleteKey(&v43, (const WCHAR *)a2);
              break;
            }
          }
          if ( v12 )
          {
            Token = ATL::CRegParser::NextToken(this, a2);
            if ( Token < 0 )
              goto LABEL_108;
            Token = ATL::CRegParser::SkipAssignment((ATL::CRegParser *)this, a2);
            if ( Token < 0 )
              goto LABEL_108;
            v16 = v40;
            goto LABEL_59;
          }
        }
      }
      if ( !lstrcmpiW((LPCWSTR)a2, L"NoRemove") )
      {
        v11 = 0;
        Token = ATL::CRegParser::NextToken(this, a2);
        if ( Token < 0 )
          goto LABEL_108;
      }
      if ( !lstrcmpiW((LPCWSTR)a2, L"Val") )
        break;
      v21 = (LPWSTR)a2;
      for ( j = *a2; j; j = *v21 )
      {
        if ( j == 92 )
        {
          if ( v21 )
            goto LABEL_114;
          break;
        }
        v21 = CharNextW(v21);
      }
      v16 = v40;
      if ( v40 )
      {
        hKey = 0LL;
        if ( RegOpenKeyExW(v5, (LPCWSTR)a2, 0, 0x2001Fu, &hKey) )
          goto LABEL_126;
        v23 = 0;
        if ( v8 )
          v23 = RegCloseKey(v8);
        v8 = hKey;
        v42[0] = hKey;
        if ( v23 )
        {
LABEL_126:
          hKey = 0LL;
          if ( RegOpenKeyExW(v5, (LPCWSTR)a2, 0, 0x20019u, &hKey) )
            goto LABEL_54;
          v25 = 0;
          if ( v8 )
            v25 = RegCloseKey(v8);
          v8 = hKey;
          v42[0] = hKey;
          if ( v25 )
          {
LABEL_54:
            v26 = ATL::CRegKey::Create(v42, v5, (const WCHAR *)a2, v24, 0, 0x2001Fu, lpcbMaxClassLen, 0LL);
            if ( v26 )
            {
              Token = ATL::AtlHresultFromWin32(v26);
              v36 = v42[0];
              if ( !v42[0] )
                return (unsigned int)Token;
              goto LABEL_110;
            }
            v8 = v42[0];
          }
        }
        Token = ATL::CRegParser::NextToken(this, a2);
        if ( Token < 0 )
          goto LABEL_108;
        if ( *a2 == 61 )
        {
          Token = ATL::CRegParser::AddValue((ATL::CRegParser *)this, v42, 0LL, a2);
          v8 = v42[0];
          if ( Token < 0 )
            goto LABEL_108;
        }
        goto LABEL_59;
      }
      if ( a5 )
      {
        v28 = 2;
      }
      else
      {
        hKey = 0LL;
        v28 = RegOpenKeyExW(v5, (LPCWSTR)a2, 0, 0x20019u, &hKey);
        if ( !v28 )
        {
          v28 = 0;
          if ( v8 )
            v28 = RegCloseKey(v8);
          v8 = hKey;
          v42[0] = hKey;
        }
      }
      v29 = 1;
      if ( !v28 )
        v29 = a5;
      v30 = _o_wcsncpy_s(String1, 260LL, a2, -1LL, phkResult);
      if ( v30 )
      {
        if ( v30 == 12 )
          ATL::AtlThrowImpl(-2147024882);
        if ( v30 == 22 || v30 == 34 )
          ATL::AtlThrowImpl(-2147024809);
        if ( v30 != 80 )
          ATL::AtlThrowImpl(-2147467259);
      }
      Token = ATL::CRegParser::NextToken(this, a2);
      if ( Token < 0 )
        goto LABEL_108;
      Token = ATL::CRegParser::SkipAssignment((ATL::CRegParser *)this, a2);
      if ( Token < 0 )
        goto LABEL_108;
      if ( *a2 == 123 )
      {
        v31 = -1LL;
        do
          ++v31;
        while ( a2[v31] );
        if ( v31 == 1 )
        {
          Token = ATL::CRegParser::RegisterSubkeys((ATL::CRegParser *)this, a2, v8, 0, v29);
          if ( Token < 0 && !v29 )
            goto LABEL_108;
          Token = ATL::CRegParser::NextToken(this, a2);
          if ( Token < 0 )
            goto LABEL_108;
        }
      }
      if ( v28 == 2 )
        goto LABEL_90;
      if ( v28 )
      {
        if ( a5 )
          goto LABEL_90;
        v35 = v28;
LABEL_107:
        Token = ATL::AtlHresultFromWin32(v35);
LABEL_108:
        if ( !v8 )
          return (unsigned int)Token;
        v36 = v8;
LABEL_110:
        RegCloseKey(v36);
        return (unsigned int)Token;
      }
      v32 = 0;
      if ( a5 )
      {
        LODWORD(hKey) = 0;
        if ( !RegQueryInfoKeyW(v8, 0LL, 0LL, 0LL, (LPDWORD)&hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        {
          if ( (_DWORD)hKey )
          {
            v33 = (LPCWSTR *)&ATL::CRegParser::rgszNeverDelete;
            while ( lstrcmpiW(String1, *v33) )
            {
              if ( (__int64)++v33 >= (__int64)&off_1802773B0 )
              {
                if ( v11 )
                {
                  ATL::CRegKey::RecurseDeleteKey(v42, String1);
                  v8 = v42[0];
                }
                goto LABEL_90;
              }
            }
            goto LABEL_90;
          }
        }
      }
      LODWORD(hKey) = 0;
      if ( !RegQueryInfoKeyW(v8, 0LL, 0LL, 0LL, (LPDWORD)&hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        LOBYTE(v32) = (_DWORD)hKey != 0;
      if ( v8 )
      {
        v34 = RegCloseKey(v8);
        v8 = 0LL;
        v42[0] = 0LL;
        if ( v34 )
          return ATL::AtlHresultFromWin32(v34);
      }
      if ( !v11 || v32 )
      {
LABEL_90:
        v5 = v41;
      }
      else
      {
        v44 = 0LL;
        v45 = 0LL;
        v5 = v41;
        v43 = v41;
        v17 = ATL::CRegKey::DeleteSubKey((ATL::CRegKey *)&v43, (const unsigned __int16 *)String1);
        if ( v17 )
        {
LABEL_106:
          v35 = v17;
          goto LABEL_107;
        }
      }
    }
    Token = ATL::CRegParser::NextToken(this, (unsigned __int16 *)ValueName);
    if ( Token < 0 )
      goto LABEL_108;
    Token = ATL::CRegParser::NextToken(this, a2);
    if ( Token < 0 )
      goto LABEL_108;
    if ( *a2 != 61 )
      break;
    v16 = v40;
    if ( !v40 )
    {
      if ( a5 || !v11 )
      {
LABEL_36:
        v20 = ATL::CRegParser::SkipAssignment((ATL::CRegParser *)this, a2);
        goto LABEL_37;
      }
      hKey = 0LL;
      v17 = RegOpenKeyExW(v5, 0LL, 0, 0x20006u, &hKey);
      if ( v17 )
        goto LABEL_106;
      v18 = hKey;
      v19 = RegDeleteValueW(hKey, ValueName);
      if ( (v19 & 0xFFFFFFFD) == 0 )
      {
        if ( v18 )
          RegCloseKey(v18);
        goto LABEL_36;
      }
      Token = ATL::AtlHresultFromWin32(v19);
      if ( v18 )
        RegCloseKey(v18);
      goto LABEL_108;
    }
    v44 = 0LL;
    v45 = 0LL;
    v43 = v5;
    Token = ATL::CRegParser::AddValue((ATL::CRegParser *)this, &v43, ValueName, a2);
    if ( Token < 0 )
      goto LABEL_108;
LABEL_59:
    if ( *a2 == 123 )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( a2[v27] );
      if ( v27 == 1 )
      {
        Token = ATL::CRegParser::RegisterSubkeys((ATL::CRegParser *)this, a2, v8, v16, 0);
        if ( Token < 0 )
          goto LABEL_108;
        v20 = ATL::CRegParser::NextToken(this, a2);
LABEL_37:
        Token = v20;
        if ( v20 < 0 )
          goto LABEL_108;
      }
    }
  }
LABEL_114:
  if ( v8 )
    RegCloseKey(v8);
  return 2147614729LL;
}
