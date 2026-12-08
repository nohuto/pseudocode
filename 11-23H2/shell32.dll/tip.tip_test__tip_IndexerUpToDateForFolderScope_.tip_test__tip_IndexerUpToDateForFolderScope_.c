/*
 * XREFs of ??0?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA@AEBV01@@Z
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?ensure_data@?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@@std@@XZ
 */

_QWORD *__fastcall tip::tip_test<_tip_IndexerUpToDateForFolderScope>::tip_test<_tip_IndexerUpToDateForFolderScope>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax

  v3 = tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a2);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)a1, v3);
  return a1;
}
