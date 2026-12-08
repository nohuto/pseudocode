/*
 * XREFs of ?watch_errors@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_watcher@U_tip_DragTrayShellHostHandlerTest@@@2@XZ
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ?ensure_data@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@@std@@XZ
 */

__int64 __fastcall tip::tip_test<_tip_DragTrayShellHostHandlerTest>::watch_errors(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx

  v3 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::ensure_data(a1);
  *(_QWORD *)a2 = &tip::test_watcher<GraphRecentItems::_tip_RegionalPolicyCheckTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a2 + 8),
    (struct wil::details::IFailureCallback *)a2,
    0LL,
    *v3 != 0LL);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)(a2 + 48), v3);
  return a2;
}
