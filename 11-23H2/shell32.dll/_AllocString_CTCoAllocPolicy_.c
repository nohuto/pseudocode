/*
 * XREFs of ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 * Callers:
 *     ?GetOpenWithTypeOverride@COpenWithUICommand@@UEAAJPEAPEAG@Z
 *     ?GetPackageFullName@COpenWithUICommandWithPackageFullName@@UEAAJPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall _AllocString<CTCoAllocPolicy>(__int64 a1, __int64 a2, const WCHAR *a3, char **a4)
{
  unsigned __int64 v5; // r9
  int v7; // [rsp+20h] [rbp-18h]

  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( a3[v5] );
  return _AllocStringWorker<CTCoAllocPolicy>(a1, a2, a3, v5, v7, a4);
}
