/*
 * XREFs of ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180087DFC
 * Callers:
 *     ?GetOpenWithTypeOverride@COpenWithUICommand@@UEAAJPEAPEAG@Z @ 0x180111600 (-GetOpenWithTypeOverride@COpenWithUICommand@@UEAAJPEAPEAG@Z.c)
 *     ?GetPackageFullName@COpenWithUICommandWithPackageFullName@@UEAAJPEAPEAG@Z @ 0x180111840 (-GetPackageFullName@COpenWithUICommandWithPackageFullName@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall _AllocString<CTCoAllocPolicy>(int a1, int a2, __int64 a3)
{
  __int64 v3; // r9

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a3 + 2 * v3) );
  return _AllocStringWorker<CTCoAllocPolicy>(a1, a2, a3, v3);
}
