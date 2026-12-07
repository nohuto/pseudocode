/*
 * XREFs of ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z
 *     ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z
 */

__int64 __fastcall CMergedCategorizer::GetCategoryInfo(CMergedFolder **this, int a2, struct CATEGORY_INFO *a3)
{
  __int64 result; // rax
  struct CMergedFldrNamespace *v5; // [rsp+30h] [rbp+8h] BYREF

  result = CMergedFolder::_Namespace(this[3], a2, &v5);
  if ( (int)result >= 0 )
  {
    result = CMergedFldrNamespace::GetLocation(v5, (char *)a3->wszName);
    a3->cif = CATINFO_NORMAL;
  }
  return result;
}
