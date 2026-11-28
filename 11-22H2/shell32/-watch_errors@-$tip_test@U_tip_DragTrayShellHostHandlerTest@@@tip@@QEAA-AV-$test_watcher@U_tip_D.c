/*
 * XREFs of ?watch_errors@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_watcher@U_tip_DragTrayShellHostHandlerTest@@@2@XZ @ 0x180134110
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012EBA0 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180131100 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180131720 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180082620 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?ensure_data@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@@std@@XZ @ 0x180132C38 (-ensure_data@-$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_m.c)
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
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)(a2 + 48), v3);
  return a2;
}
