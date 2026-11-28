/*
 * XREFs of SHReadRequiringClassesOfCategory @ 0x1803168A0
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x180315D40 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x180315F38 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x180316244 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 */

__int64 __fastcall SHReadRequiringClassesOfCategory(struct _GUID *a1, struct _DSA **a2)
{
  __int64 result; // rax

  result = _BuildCacheIfNecessary(a1, 0);
  if ( (int)result >= 0 )
    return _ReadClassesOfCategory(a1, a2, L"Requiring");
  return result;
}
