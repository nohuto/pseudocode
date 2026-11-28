/*
 * XREFs of ??1?$test_watcher@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ @ 0x180220188
 * Callers:
 *     _CDefView::WndProc_::_1_::dtor$1 @ 0x1801502B9 (_CDefView--WndProc_--_1_--dtor$1.c)
 *     _PaintBatch::ProcessBatch_::_1_::dtor$0 @ 0x1801504A1 (_PaintBatch--ProcessBatch_--_1_--dtor$0.c)
 *     _PaintBatch::EndBatch_::_1_::dtor$0 @ 0x180152474 (_PaintBatch--EndBatch_--_1_--dtor$0.c)
 *     _PaintBatch::PaintMonitor_::_1_::dtor$0 @ 0x180152FF4 (_PaintBatch--PaintMonitor_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall tip::test_watcher<_tip_ContextMenuCreationTest>::~test_watcher<_tip_ContextMenuCreationTest>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 56);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
