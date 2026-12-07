/*
 * XREFs of ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z
 * Callers:
 *     SHReadImplementingClassesOfCategory
 *     SHReadRequiringClassesOfCategory
 * Callees:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z
 *     SHDoesComCatCacheExist
 */

__int64 __fastcall _BuildCacheIfNecessary(const struct _GUID *a1, int a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (unsigned int)SHDoesComCatCacheExist(a1, a2) )
  {
    LOBYTE(v4) = a2 != 0;
    return (unsigned int)_WriteClassesOfCategory(a1, v4);
  }
  return v4;
}
