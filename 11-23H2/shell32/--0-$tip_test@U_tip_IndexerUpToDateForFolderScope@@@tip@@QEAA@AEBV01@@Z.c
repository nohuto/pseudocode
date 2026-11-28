/*
 * XREFs of ??0?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA@AEBV01@@Z @ 0x18027DD28
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109BE0 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18007B8B0 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ensure_data@?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@@std@@XZ @ 0x180287298 (-ensure_data@-$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV-$shared_ptr@V-$test_.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_IndexerUpToDateForFolderScope>::tip_test<_tip_IndexerUpToDateForFolderScope>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rax

  v3 = (_QWORD *)tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a2);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(a1, v3);
  return a1;
}
