/*
 * XREFs of ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x18027B470
 * Callers:
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180284B1C (-ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V-$tip_test@U_tip_IndexerUpToDateFor.c)
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@QEAAPEAIQEAI$$QEAI@Z @ 0x180569640 (--$_Emplace_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@QEAAPEAIQEAI$$QEAI@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180251BEC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<4>(unsigned __int64 a1)
{
  if ( a1 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  return 4 * a1;
}
