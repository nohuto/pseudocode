/*
 * XREFs of ?start_and_watch_errors@?$tip_test@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@2@XZ @ 0x180149950
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1801479FC (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 * Callees:
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x18002054C (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180082620 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@@std@@QEAA@XZ @ 0x180146354 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@deta.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287760 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip::tip_test<_tip_CreateSavedWindowsRestoreTabsTipTest>::start_and_watch_errors(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  LPVOID v7; // rax
  __int64 SavedWindowsRestoreTabsTip; // rcx
  std::_Ref_count_base *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v6 = *a1;
  if ( v6 && (unsigned __int8)tip::details::test_common_data<1>::has_ever_started(v6 + 8, a2, a3, a4) )
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(a1);
  if ( !*a1 )
  {
    v7 = operator new(0xD0uLL);
    if ( v7 )
      SavedWindowsRestoreTabsTip = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)v7);
    else
      SavedWindowsRestoreTabsTip = 0LL;
    *a1 = SavedWindowsRestoreTabsTip + 16;
    v9 = (std::_Ref_count_base *)a1[1];
    a1[1] = SavedWindowsRestoreTabsTip;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  tip::details::test_common_data<0>::start(*a1 + 8, &v11);
  *(_QWORD *)a2 = &tip::test_watcher<GraphRecentItems::_tip_RegionalPolicyCheckTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a2 + 8),
    (struct wil::details::IFailureCallback *)a2,
    0LL,
    *a1 != 0);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)(a2 + 48), a1);
  return a2;
}
