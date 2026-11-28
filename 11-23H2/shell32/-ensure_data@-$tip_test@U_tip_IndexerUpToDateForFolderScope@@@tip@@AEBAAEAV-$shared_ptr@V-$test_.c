/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@@std@@XZ @ 0x180287298
 * Callers:
 *     ??$start@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@tip@@YA?AV?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@0@XZ @ 0x18027D49C (--$start@V-$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@tip@@YA-AV-$tip_test@U_tip_Inde.c)
 *     ??0?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA@AEBV01@@Z @ 0x18027DD28 (--0-$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA@AEBV01@@Z.c)
 *     ??C?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA?AV?$test_data_control@U_tip_IndexerUpToDateForFolderScope@@@1@XZ @ 0x18027F218 (--C-$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA-AV-$test_data_control@U_tip_Indexe.c)
 *     ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180283C10 (-LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V-$tip_te.c)
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180283ED4 (-LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@A.c)
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180284ACC (-ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V-$tip_test@U_tip_IndexerUpToDateFor.c)
 *     ?watch_errors@?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA?AV?$test_watcher@U_tip_IndexerUpToDateForFolderScope@@@2@XZ @ 0x1802884F4 (-watch_errors@-$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA-AV-$test_watcher@U_tip_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@@std@@QEAA@XZ @ 0x180277B6C (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(_QWORD *a1)
{
  __int64 v2; // rax
  std::_Ref_count_base *v3; // rcx

  if ( !*a1 )
  {
    v2 = (__int64)operator new(0xE8uLL);
    if ( v2 )
      v2 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_IndexerUpToDateForFolderScope>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_IndexerUpToDateForFolderScope>>(v2);
    *a1 = v2 + 16;
    v3 = (std::_Ref_count_base *)a1[1];
    a1[1] = v2;
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  return a1;
}
