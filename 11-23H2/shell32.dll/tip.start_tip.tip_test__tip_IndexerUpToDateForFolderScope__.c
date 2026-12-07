/*
 * XREFs of ??$start@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@tip@@YA?AV?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@0@XZ
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ?ensure_data@?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@@std@@XZ
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 */

_QWORD *__fastcall tip::start<tip::tip_test<_tip_IndexerUpToDateForFolderScope>>(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a1);
  tip::details::test_common_data<0>::start(*v2 + 8LL, &v4);
  return a1;
}
