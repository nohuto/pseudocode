/*
 * XREFs of ConvertStrings @ 0x18024C2BC
 * Callers:
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x180275E60 (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
 *     SHGetNewLinkInfoA @ 0x1802B9EE0 (SHGetNewLinkInfoA.c)
 *     FindExecutableA @ 0x180319120 (FindExecutableA.c)
 *     SHBrowseForFolderA @ 0x180347840 (SHBrowseForFolderA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

_QWORD *__fastcall ConvertStrings(unsigned int a1)
{
  unsigned __int64 v1; // rdx
  unsigned int v2; // edi
  unsigned int v3; // ebx
  LPCCH *v4; // rsi
  unsigned int v5; // r14d
  int v6; // eax
  _QWORD *v7; // rbx
  DWORD v8; // ecx
  __int64 v9; // rsi
  const CHAR **v10; // r15
  const CHAR *v11; // r8
  int v12; // eax
  _BYTE v14[32]; // [rsp+0h] [rbp-68h] BYREF
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-48h]
  int cchWideChar; // [rsp+28h] [rbp-40h]
  unsigned int v17; // [rsp+70h] [rbp+8h]

  v17 = a1;
  v1 = 8LL * (a1 - 1);
  if ( v1 > 0xFFFFFFFF || (v2 = v1 + 8, (int)v1 + 8 < (unsigned int)v1) )
  {
    v8 = -2147024362;
    goto LABEL_20;
  }
  v3 = 0;
  v4 = (LPCCH *)&v14[112];
  v5 = v1 + 8;
  do
  {
    if ( *++v4 )
    {
      v6 = MultiByteToWideChar(0, 0, *v4, -1, 0LL, 0);
      if ( !v6 )
        goto LABEL_18;
      a1 = v17;
      v5 += 2 * v6;
    }
    ++v3;
  }
  while ( v3 < a1 );
  v7 = LocalAlloc(0, v5);
  if ( !v7 )
  {
    v8 = -2147024882;
    goto LABEL_20;
  }
  v9 = 0LL;
  v10 = (const CHAR **)&v14[112];
  while ( 1 )
  {
    v11 = *++v10;
    if ( *v10 )
      break;
    v7[v9] = 0LL;
LABEL_15:
    v9 = (unsigned int)(v9 + 1);
    if ( (unsigned int)v9 >= v17 )
      return v7;
  }
  cchWideChar = (v5 - v2) >> 1;
  lpWideCharStr = (LPWSTR)((char *)v7 + v2);
  v7[v9] = lpWideCharStr;
  v12 = MultiByteToWideChar(0, 0, v11, -1, lpWideCharStr, cchWideChar);
  if ( v12 )
  {
    v2 += 2 * v12;
    goto LABEL_15;
  }
  LocalFree(v7);
LABEL_18:
  v8 = -2147467259;
LABEL_20:
  SetLastError(v8);
  return 0LL;
}
