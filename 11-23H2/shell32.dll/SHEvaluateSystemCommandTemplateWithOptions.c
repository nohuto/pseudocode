/*
 * XREFs of SHEvaluateSystemCommandTemplateWithOptions
 * Callers:
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z
 *     ShellExec_RunDLLW
 *     ShellExecCmdLineWithSite
 *     SHEvaluateSystemCommandTemplate
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?_EvaluateRelativeInPlace@@YAJPEAGK@Z
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z
 *     ?_PathMatchesProgramFiles@@YAHPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

HRESULT __fastcall SHEvaluateSystemCommandTemplateWithOptions(
        unsigned __int16 *a1,
        int a2,
        LPWSTR *a3,
        void **a4,
        LPWSTR *a5)
{
  bool v5; // zf
  unsigned __int16 *v7; // rdi
  WCHAR v8; // dx
  PWSTR v9; // rax
  WCHAR *v10; // rsi
  unsigned __int64 v11; // r9
  WCHAR *v12; // rax
  __int64 v13; // rdx
  int v14; // r14d
  WCHAR v15; // cx
  int v16; // ebx
  __int64 v17; // rdx
  LPWSTR *v18; // rax
  HRESULT v19; // eax
  int v20; // ebx
  HRESULT result; // eax
  __int64 v22; // rax
  int v23; // eax
  WCHAR *v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdi
  LPWSTR *v28; // rdi
  unsigned int v29; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v30; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *FileNameW; // [rsp+38h] [rbp-C8h]
  LPWSTR *ppwsz; // [rsp+40h] [rbp-C0h]
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = *a1 == 34;
  v7 = a1;
  ppwsz = a3;
  v33 = a2;
  if ( v5 )
  {
    v8 = 34;
    ++a1;
  }
  else
  {
    v8 = 32;
  }
  v9 = StrChrW(a1, v8);
  if ( v9 )
  {
    v10 = v9 + 1;
    if ( *v7 == 34 && *v10 == 32 )
    {
      v10 = v9 + 2;
    }
  }
  else
  {
    v22 = -1LL;
    do
    {
      v5 = v7[++v22] == 0;
    }
    while ( !v5 );
    v10 = &v7[v22];
  }
  v30 = v10;
  v11 = v10 - v7;
  FileNameW = psz;
  if ( v11 > 0x7FFFFFFE )
  {
    psz[0] = 0;
    v14 = -2147024809;
  }
  else
  {
    v12 = psz;
    v13 = 260LL;
    v14 = 0;
    while ( v11 + v13 - 260 )
    {
      v15 = *(WCHAR *)((char *)v12 + (char *)v7 - (char *)psz);
      if ( !v15 )
      {
        break;
      }
      *v12++ = v15;
      if ( !--v13 )
      {
        --v12;
        v14 = -2147024774;
        break;
      }
    }
    *v12 = 0;
    if ( v14 < 0 )
    {
      goto LABEL_25;
    }
    StrTrimW(psz, L" \t");
    if ( psz[0] == 34 )
    {
      v16 = 1;
      PathUnquoteSpacesW(psz);
    }
    else
    {
      v16 = 0;
    }
    if ( !PathIsUNCW(psz) && (PathGetDriveNumberW(psz) == -1 || psz[2] != 92) )
    {
      if ( PathIsFileSpecW(psz) )
      {
        v14 = _EvaluateRelativeInPlace(psz);
        FileNameW = PathFindFileNameW(psz);
      }
      else
      {
        v14 = -2147024891;
      }
      goto LABEL_25;
    }
    if ( (v33 & 1) != 0 && v16 )
    {
      v14 = 0;
      goto LABEL_25;
    }
    v14 = -2147024893;
    if ( !v16 && (unsigned int)_PathMatchesProgramFiles(psz) )
    {
LABEL_55:
      if ( *v10 )
      {
        v23 = _EvaluateUnquotedSpaces(v7, v17, v14, psz, v29, (const unsigned __int16 **)&v30);
        v10 = v30;
        v14 = v23;
      }
      goto LABEL_25;
    }
    if ( PathIsUNCServerShareW(psz)
      || !(unsigned int)PathFileExistsDefExtAndAttributesW((__int64)psz, 111LL, (__int64)&v33)
      || (v33 & 0x10) != 0 )
    {
      v14 = -2147221003;
      if ( !v16 )
      {
        goto LABEL_55;
      }
    }
    else
    {
      v14 = 0;
    }
  }
LABEL_25:
  v18 = ppwsz;
  *ppwsz = 0LL;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( v14 < 0 )
  {
    return v14;
  }
  v19 = SHStrDupW(psz, v18);
  v20 = v19;
  if ( !v10 )
  {
    v10 = (WCHAR *)&pszStart;
  }
  if ( v19 < 0 )
  {
    goto LABEL_61;
  }
  if ( a4 )
  {
    v24 = FileNameW;
    v25 = -1LL;
    v26 = -1LL;
    do
    {
      v5 = FileNameW[++v26] == 0;
    }
    while ( !v5 );
    do
    {
      v5 = v10[++v25] == 0;
    }
    while ( !v5 );
    v27 = v26 + v25;
    v20 = _AllocArray<unsigned short,CTCoAllocPolicy>((void *)v25, 1, v26 + v25 + 8, a4);
    if ( v20 < 0 )
    {
      goto LABEL_61;
    }
    v20 = StringCchPrintfW((unsigned __int16 *)*a4, v27 + 8, L"\"%s\" %s", v24, v10);
    if ( v20 < 0 )
    {
      goto LABEL_61;
    }
  }
  if ( !a5 )
  {
    return v20;
  }
  result = SHStrDupW(v10, a5);
  v20 = result;
  if ( result < 0 )
  {
LABEL_61:
    v28 = ppwsz;
    if ( *ppwsz )
    {
      CoTaskMemFree(*ppwsz);
      *v28 = 0LL;
    }
    if ( a4 )
    {
      if ( *a4 )
      {
        CoTaskMemFree(*a4);
        *a4 = 0LL;
      }
    }
    return v20;
  }
  return result;
}
