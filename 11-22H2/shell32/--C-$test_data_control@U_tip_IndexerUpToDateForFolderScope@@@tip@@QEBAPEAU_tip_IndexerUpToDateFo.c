/*
 * XREFs of ??C?$test_data_control@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEBAPEAU_tip_IndexerUpToDateForFolderScope@@XZ @ 0x18027F24C
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109530 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180284B1C (-ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V-$tip_test@U_tip_IndexerUpToDateFor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip::test_data_control<_tip_IndexerUpToDateForFolderScope>::operator->(_QWORD *a1)
{
  return (*a1 + 176LL) & -(__int64)(*a1 != 0LL);
}
