/*
 * XREFs of ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1801A41CE
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18000CAE0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z @ 0x1802B31D8 (-_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800C7CA0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1802B5980 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall _ExeFromCmd(WCHAR *a1, int a2, char **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  HRESULT v8; // eax
  int v9; // ebx
  const WCHAR *FileNameW; // rax
  const unsigned __int16 *v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  LPWSTR *v17; // [rsp+20h] [rbp-258h]
  LPWSTR *v18; // [rsp+20h] [rbp-258h]
  LPVOID pv; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v20[264]; // [rsp+40h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( !StrCmpNW(a1, L"%1", 2) || !StrCmpNW(a1, L"\"%1\"", 4) )
    return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, L"%1", 2uLL, (__int64)v17, a3);
  v8 = SHEvaluateSystemCommandTemplateWithOptions(a1, a2, (LPWSTR *)a3, 0LL, (LPWSTR *)&pv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !v8 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)*a3);
      if ( !StrCmpICW(FileNameW, L"rundll32.exe") )
      {
        CoTaskMemFree(*a3);
        v11 = (const unsigned __int16 *)pv;
        *a3 = 0LL;
        v9 = CopyRundllTarget(v11, v20, v12);
        if ( v9 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( v20[v15] );
          v9 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v20, v15, (__int64)v18, a3);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
