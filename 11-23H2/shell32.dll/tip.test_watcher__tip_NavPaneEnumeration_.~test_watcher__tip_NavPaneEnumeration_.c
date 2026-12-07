/*
 * XREFs of ??1?$test_watcher@U_tip_NavPaneEnumeration@@@tip@@QEAA@XZ
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$1
 *     _PaintBatch::BeginBatch_::_1_::dtor$0
 *     _PaintBatch::EndBatch_::_1_::dtor$0
 *     _PaintBatch::PaintMonitor_::_1_::dtor$0
 *     _PaintBatch::ProcessBatch_::_1_::dtor$0
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall tip::test_watcher<_tip_NavPaneEnumeration>::~test_watcher<_tip_NavPaneEnumeration>(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 56);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  }
}
