/*
 * XREFs of SHEvaluateSystemCommandTemplateWithOptions @ 0x1800787E0
 * Callers:
 *     SHEvaluateSystemCommandTemplate @ 0x1800787B0 (SHEvaluateSystemCommandTemplate.c)
 *     ShellExec_RunDLLW @ 0x180217470 (ShellExec_RunDLLW.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1802701F0 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ShellExecCmdLineWithSite @ 0x1802C04F0 (ShellExecCmdLineWithSite.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x1803C7A64 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804C0A9C (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1804CE7E8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1805400AC (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1805E78B8 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180013290 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x180018224 (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18003B4A4 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_PathMatchesProgramFiles@@YAHPEBG@Z @ 0x180078B88 (-_PathMatchesProgramFiles@@YAHPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

HRESULT __fastcall SHEvaluateSystemCommandTemplateWithOptions(
        unsigned __int16 *a1,
        char a2,
        LPWSTR *a3,
        void **a4,
        LPWSTR *a5)
{
  bool v5; // zf
  unsigned __int16 *v8; // r15
  WCHAR v9; // dx
  PWSTR v10; // rax
  __int64 v11; // rsi
  WCHAR *v12; // r14
  unsigned __int64 v13; // r9
  WCHAR *v14; // rax
  __int64 v15; // rdx
  WCHAR v16; // cx
  int v17; // esi
  __int64 v18; // rdx
  LPWSTR *v19; // r15
  HRESULT result; // eax
  HRESULT v21; // eax
  __int64 v22; // rax
  int v23; // eax
  int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // rsi
  unsigned int v27; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v28; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR *ppwsz; // [rsp+38h] [rbp-C8h]
  LPWSTR FileNameW; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v31[8]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = *a1 == 34;
  ppwsz = a3;
  v8 = a1;
  if ( v5 )
  {
    v9 = 34;
    ++a1;
  }
  else
  {
    v9 = 32;
  }
  v10 = StrChrW(a1, v9);
  v11 = -1LL;
  if ( v10 )
  {
    v12 = v10 + 1;
    if ( *v8 == 34 && *v12 == 32 )
      v12 = v10 + 2;
  }
  else
  {
    v22 = -1LL;
    do
      v5 = v8[++v22] == 0;
    while ( !v5 );
    v12 = &v8[v22];
  }
  v28 = v12;
  v13 = v12 - v8;
  FileNameW = psz;
  if ( v13 > 0x7FFFFFFE )
  {
    v24 = -2147024809;
    psz[0] = 0;
    goto LABEL_24;
  }
  v14 = psz;
  v15 = 260LL;
  while ( v13 + v15 - 260 )
  {
    v16 = *(WCHAR *)((char *)v14 + (char *)v8 - (char *)psz);
    if ( !v16 )
      break;
    *v14++ = v16;
    if ( !--v15 )
    {
      v24 = -2147024774;
      *(v14 - 1) = 0;
      goto LABEL_24;
    }
  }
  *v14 = 0;
  StrTrimW(psz, L" \t");
  if ( psz[0] == 34 )
  {
    v17 = 1;
    PathUnquoteSpacesW(psz);
  }
  else
  {
    v17 = 0;
  }
  if ( !PathIsUNCW(psz) && (PathGetDriveNumberW(psz) == -1 || psz[2] != 92) )
  {
    if ( PathIsFileSpecW(psz) )
    {
      v24 = SHStrDupW(psz, &FileNameW);
      if ( v24 >= 0 )
      {
        v24 = _EvaluateRelative(FileNameW, psz);
        CoTaskMemFree(FileNameW);
      }
      FileNameW = PathFindFileNameW(psz);
    }
    else
    {
      v24 = -2147024891;
    }
    goto LABEL_23;
  }
  if ( (a2 & 1) != 0 && v17 )
  {
    v24 = 0;
    goto LABEL_23;
  }
  v24 = -2147024893;
  if ( !v17 && (unsigned int)_PathMatchesProgramFiles(psz) )
  {
LABEL_46:
    if ( *v12 )
    {
      v23 = _EvaluateUnquotedSpaces(v8, v18, v24, psz, v27, (const unsigned __int16 **)&v28);
      v12 = v28;
      v24 = v23;
    }
    goto LABEL_23;
  }
  if ( PathIsUNCServerShareW(psz)
    || !(unsigned int)PathFileExistsDefExtAndAttributesW(psz, 111LL, v31)
    || (v31[0] & 0x10) != 0 )
  {
    v24 = -2147221003;
    if ( !v17 )
      goto LABEL_46;
  }
  else
  {
    v24 = 0;
  }
LABEL_23:
  v11 = -1LL;
LABEL_24:
  v19 = ppwsz;
  *ppwsz = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( v24 < 0 )
    return v24;
  v21 = SHStrDupW(psz, v19);
  v24 = v21;
  if ( !v12 )
    v12 = (WCHAR *)&pszStart;
  if ( v21 < 0 )
    goto LABEL_69;
  if ( a4 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( FileNameW[v25] );
    do
      ++v11;
    while ( v12[v11] );
    v26 = v25 + v11;
    v24 = _AllocArray<unsigned short,CTCoAllocPolicy>(FileNameW, 1u, v26 + 8, a4);
    if ( v24 < 0 )
      goto LABEL_69;
    v24 = StringCchPrintfW((unsigned __int16 *)*a4, v26 + 8, L"\"%s\" %s", FileNameW, v12);
    if ( v24 < 0 )
      goto LABEL_69;
  }
  if ( !a5 )
    return v24;
  result = SHStrDupW(v12, a5);
  v24 = result;
  if ( result < 0 )
  {
LABEL_69:
    if ( *v19 )
    {
      CoTaskMemFree(*v19);
      *v19 = 0LL;
    }
    if ( a4 )
    {
      if ( *a4 )
      {
        CoTaskMemFree(*a4);
        *a4 = 0LL;
      }
    }
    return v24;
  }
  return result;
}
