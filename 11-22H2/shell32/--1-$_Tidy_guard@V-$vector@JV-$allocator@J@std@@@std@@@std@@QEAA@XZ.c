/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@JV?$allocator@J@std@@@std@@@std@@QEAA@XZ @ 0x18027E86C
 * Callers:
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180284B1C (-ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V-$tip_test@U_tip_IndexerUpToDateFor.c)
 * Callees:
 *     ?_Tidy@?$vector@JV?$allocator@J@std@@@std@@AEAAXXZ @ 0x180286FA8 (-_Tidy@-$vector@JV-$allocator@J@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<long>>::~_Tidy_guard<std::vector<long>>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<long>::_Tidy();
  return result;
}
