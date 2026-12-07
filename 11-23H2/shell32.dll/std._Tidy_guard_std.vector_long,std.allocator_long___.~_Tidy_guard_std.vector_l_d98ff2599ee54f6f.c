/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@JV?$allocator@J@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z
 * Callees:
 *     ?_Tidy@?$vector@JV?$allocator@J@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<long>>::~_Tidy_guard<std::vector<long>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<long>::_Tidy(v1);
  }
}
