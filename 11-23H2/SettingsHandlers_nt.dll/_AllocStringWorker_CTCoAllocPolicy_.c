/*
 * XREFs of ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 * Callers:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 */

__int64 __fastcall _AllocStringWorker<CTCoAllocPolicy>(
        unsigned __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        __int64 a5,
        char **a6)
{
  unsigned __int64 v6; // rbp
  int v9; // ebx

  v6 = a4 + 1;
  *a6 = 0LL;
  if ( a4 + 1 < a4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v9 = _AllocArray<unsigned short,CTCoAllocPolicy>(a1, 0LL, v6, a6);
    if ( v9 >= 0 )
    {
      StringCchCopyNExW(*a6, v6, a3, a4);
    }
  }
  return (unsigned int)v9;
}
