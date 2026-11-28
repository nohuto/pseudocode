/*
 * XREFs of ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x1801B487A
 * Callers:
 *     SHReadImplementingClassesOfCategory @ 0x1801B4ABA (SHReadImplementingClassesOfCategory.c)
 *     SHReadRequiringClassesOfCategory @ 0x18038BC08 (SHReadRequiringClassesOfCategory.c)
 * Callees:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18038B904 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHDoesComCatCacheExist @ 0x18038BB50 (SHDoesComCatCacheExist.c)
 */

__int64 __fastcall _BuildCacheIfNecessary(const struct _GUID *a1, int a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (unsigned int)SHDoesComCatCacheExist() )
  {
    LOBYTE(v4) = a2 != 0;
    return (unsigned int)_WriteClassesOfCategory(a1, v4);
  }
  return v4;
}
