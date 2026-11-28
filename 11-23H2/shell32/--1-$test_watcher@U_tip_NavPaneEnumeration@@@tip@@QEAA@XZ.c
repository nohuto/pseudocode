/*
 * XREFs of ??1?$test_watcher@U_tip_NavPaneEnumeration@@@tip@@QEAA@XZ @ 0x18007BF8C
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800227E0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     _PaintBatch::ProcessBatch_::_1_::dtor$0 @ 0x180185BA5 (_PaintBatch--ProcessBatch_--_1_--dtor$0.c)
 *     _PaintBatch::BeginBatch_::_1_::dtor$0 @ 0x180185BF4 (_PaintBatch--BeginBatch_--_1_--dtor$0.c)
 *     _PaintBatch::EndBatch_::_1_::dtor$0 @ 0x180185C06 (_PaintBatch--EndBatch_--_1_--dtor$0.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$1 @ 0x180187978 (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$1.c)
 *     _PaintBatch::PaintMonitor_::_1_::dtor$0 @ 0x180188C22 (_PaintBatch--PaintMonitor_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall tip::test_watcher<_tip_NavPaneEnumeration>::~test_watcher<_tip_NavPaneEnumeration>(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 56);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
