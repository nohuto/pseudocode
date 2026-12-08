/*
 * XREFs of ??C?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@1@XZ
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?ensure_data@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@@std@@XZ
 */

_QWORD *__fastcall tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rax

  v3 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::ensure_data(a1);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)a2, v3);
  tip::details::test_common_data<0>::begin_update(*a2 + 8LL);
  return a2;
}
