/*
 * XREFs of ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z
 * Callers:
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z
 *     __security_check_cookie
 *     SHEvaluateSystemCommandTemplateWithOptions
 */

__int64 __fastcall _ExeFromCmd(WCHAR *a1, int a2, char **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  HRESULT v8; // eax
  int v9; // ebx
  const WCHAR *FileNameW; // rax
  const unsigned __int16 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-258h]
  int v17; // [rsp+20h] [rbp-258h]
  LPVOID pv; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v19[264]; // [rsp+40h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( !StrCmpNW(a1, L"%1", 2) || !StrCmpNW(a1, L"\"%1\"", 4) )
  {
    return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, L"%1", 2uLL, v16, a3);
  }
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
        v9 = CopyRundllTarget(v11, v19);
        if ( v9 >= 0 )
        {
          v14 = -1LL;
          do
          {
            ++v14;
          }
          while ( v19[v14] );
          v9 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v19, v14, v17, a3);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
