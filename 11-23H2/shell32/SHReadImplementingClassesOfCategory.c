/*
 * XREFs of SHReadImplementingClassesOfCategory @ 0x1801B4ABA
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18038B330 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x1801B487A (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x18038B6C8 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 */

int __fastcall SHReadImplementingClassesOfCategory(struct _GUID *a1, struct _DSA **a2)
{
  int result; // eax

  result = _BuildCacheIfNecessary(a1, 1);
  if ( result >= 0 )
    return _ReadClassesOfCategory(a1, a2, L"Implementing");
  return result;
}
