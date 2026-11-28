/*
 * XREFs of _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$0 @ 0x18013220C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180119770 (--1-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 80) = *(_QWORD *)(a2 + 40) + 16LL;
  tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>(*(_QWORD *)(a2 + 80));
}
