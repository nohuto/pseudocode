/*
 * XREFs of ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callees:
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z
 *     ?BuildDefaultName@@YAJPEAGKPEBG@Z
 *     ?FileName_MakeLegal@@YAXPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     PathComposeWithArgs
 *     PathResolve
 *     PathSeperateArgs
 *     SHEvaluateSystemCommandTemplateWithOptions
 *     SHParseDisplayName
 */

__int64 __fastcall _DDE_EvaluateCommandLine(struct _DDECONV *a1, char *a2, WCHAR *pszPath, char *a4, LPWSTR *ppwsz)
{
  char *v7; // rbx
  WCHAR *v9; // rsi
  const WCHAR *v10; // rax
  int v11; // eax
  const WCHAR *v12; // rdi
  const WCHAR *v13; // rbx
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rdi
  void (__fastcall *v17)(__int64, const WCHAR *); // rbx
  BOOL IsUNCW; // eax
  const WCHAR *v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  LPCWSTR lpString; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR dirs[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPatha[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v27[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR psz[264]; // [rsp+470h] [rbp+370h] BYREF

  v7 = a2;
  v9 = 0LL;
  *ppwsz = 0LL;
  if ( *(_WORD *)a2 == 34 )
  {
    v10 = StrDupW((PCWSTR)a2);
    v9 = (WCHAR *)v10;
    if ( v10 )
    {
      v11 = lstrlenW(v10);
      if ( v11 > 1 )
      {
        v12 = &v9[v11 - 1];
        if ( *v12 == 34 )
        {
          v13 = v9 + 1;
          if ( v9 + 1 < v12 )
          {
            while ( (unsigned int)PathIsValidCharW(*v13, 1020LL) )
            {
              v13 = CharNextW(v13);
              if ( v13 >= v12 )
              {
                goto LABEL_10;
              }
            }
            PathUnquoteSpacesW(v9);
          }
        }
      }
LABEL_10:
      v7 = (char *)v9;
    }
  }
  v14 = StringCchCopyW((char *)pszPatha, 260LL, v7);
  if ( v14 >= 0 )
  {
    if ( (int)PathSeperateArgs(pszPatha, (char *)v27, 0x104u, 0LL) >= 0 )
    {
      if ( pszPath )
      {
        dirs[0] = pszPath;
        dirs[1] = 0LL;
        PathResolve(pszPatha, dirs, 3u);
      }
      PathComposeWithArgs(pszPatha, (char *)v27);
    }
    v14 = SHEvaluateSystemCommandTemplateWithOptions(pszPatha, 0, (LPWSTR *)&lpString, 0LL, (LPWSTR *)&pv);
    if ( v14 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)a1 + 5) + 88LL))(*((_QWORD *)a1 + 5), pv);
      if ( (*(_BYTE *)a1 & 1) == 0
        || !PathIsUNCW(lpString)
        || (v15 = lstrlenW(lpString), v14 = _DDE_RemapShare(a1, (char *)lpString, v15 + 1), v14 >= 0) )
      {
        if ( !pszPath || !*pszPath )
        {
          StringCchCopyW((char *)v27, 260LL, (char *)lpString);
          PathRemoveFileSpecW(v27);
          pszPath = v27;
        }
        v16 = *((_QWORD *)a1 + 5);
        v17 = *(void (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v16 + 72LL);
        IsUNCW = PathIsUNCW(pszPath);
        v19 = &pszStart;
        if ( !IsUNCW )
        {
          v19 = pszPath;
        }
        v17(v16, v19);
        v14 = SHParseDisplayName(lpString, 0LL, (LPITEMIDLIST *)dirs, 0, 0LL);
        if ( v14 < 0 )
        {
          if ( (*(_BYTE *)a1 & 0x40) != 0 )
          {
            v14 = 1;
          }
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, PCWSTR))(**((_QWORD **)a1 + 5) + 40LL))(*((_QWORD *)a1 + 5), dirs[0]);
          CoTaskMemFree((LPVOID)dirs[0]);
          if ( !v14 )
          {
            if ( a4 && *(_WORD *)a4 )
            {
              v21 = StringCchCopyW((char *)psz, 260LL, a4);
            }
            else
            {
              v21 = BuildDefaultName((char *)psz, v20, lpString);
            }
            v14 = v21;
            if ( v21 >= 0 )
            {
              FileName_MakeLegal(psz);
              v14 = SHStrDupW(psz, ppwsz);
            }
          }
        }
      }
      CoTaskMemFree((LPVOID)lpString);
      CoTaskMemFree(pv);
    }
  }
  LocalFree(v9);
  return (unsigned int)v14;
}
