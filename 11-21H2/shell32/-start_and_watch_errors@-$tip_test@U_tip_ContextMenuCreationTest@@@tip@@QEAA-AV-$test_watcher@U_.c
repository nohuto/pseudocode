/*
 * XREFs of ?start_and_watch_errors@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AV?$test_watcher@U_tip_ContextMenuCreationTest@@@2@XZ @ 0x180245DA0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180066C60 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@AEBV01@@Z @ 0x18006B9DC (--0-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@AEB.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x18006BB48 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ @ 0x180243F84 (-ensure_data@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged.c)
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ @ 0x180245AE4 (-start@-$test_common_data@$00@details@tip@@QEAA-AU_GUID@@XZ.c)
 */

__int64 __fastcall tip::tip_test<_tip_ContextMenuCreationTest>::start_and_watch_errors(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( *a1 && (*(_QWORD *)(v2 + 128) || (*(_DWORD *)(v2 + 32) & 0x100) != 0) )
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(a1);
  v5 = tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data(a1);
  tip::details::test_common_data<1>::start(*v5 + 8LL, &v7);
  *(_QWORD *)a2 = &tip::test_watcher<_tip_ContextMenuCreationTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a2 + 8),
    (struct wil::details::IFailureCallback *)a2,
    0LL,
    *a1 != 0);
  std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>(
    (_QWORD *)(a2 + 48),
    a1);
  return a2;
}
