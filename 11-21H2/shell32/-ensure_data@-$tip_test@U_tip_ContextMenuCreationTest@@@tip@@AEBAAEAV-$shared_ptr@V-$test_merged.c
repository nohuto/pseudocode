/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ @ 0x180243F84
 * Callers:
 *     ??C?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuCreationTest@@@1@XZ @ 0x180220988 (--C-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AV-$test_data_control@U_tip_ContextMenuC.c)
 *     ?start_and_watch_errors@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AV?$test_watcher@U_tip_ContextMenuCreationTest@@@2@XZ @ 0x180245DA0 (-start_and_watch_errors@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AV-$test_watcher@U_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@QEAA@XZ @ 0x180217CC0 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data(_QWORD *a1)
{
  __int64 v2; // rax
  std::_Ref_count_base *v3; // rcx

  if ( !*a1 )
  {
    v2 = (__int64)operator new(0xC0uLL);
    if ( v2 )
      v2 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuCreationTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuCreationTest>>(v2);
    *a1 = v2 + 16;
    v3 = (std::_Ref_count_base *)a1[1];
    a1[1] = v2;
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  return a1;
}
