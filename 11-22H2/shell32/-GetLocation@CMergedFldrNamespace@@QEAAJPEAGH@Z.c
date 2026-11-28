/*
 * XREFs of ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z @ 0x1804558BC
 * Callers:
 *     ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x1804554A0 (-GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180458C58 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1801C4830 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 */

__int64 __fastcall CMergedFldrNamespace::GetLocation(CMergedFldrNamespace *this, char *a2)
{
  CMergedFldrNamespace::_EnsureReadPropertyBag(this);
  StringCchCopyW(a2, 260LL, (char *)this + 44);
  return 0LL;
}
