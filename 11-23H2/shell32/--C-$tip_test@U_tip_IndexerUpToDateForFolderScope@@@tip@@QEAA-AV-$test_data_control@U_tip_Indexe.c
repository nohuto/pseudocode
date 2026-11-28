/*
 * XREFs of ??C?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA?AV?$test_data_control@U_tip_IndexerUpToDateForFolderScope@@@1@XZ @ 0x18027F218
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109BE0 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180284ACC (-ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V-$tip_test@U_tip_IndexerUpToDateFor.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18007B8B0 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C2F5C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@@std@@XZ @ 0x180287298 (-ensure_data@-$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV-$shared_ptr@V-$test_.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_IndexerUpToDateForFolderScope>::operator->(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax

  v3 = (_QWORD *)tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a1);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(a2, v3);
  tip::details::test_common_data<0>::begin_update(*a2 + 8LL);
  return a2;
}
