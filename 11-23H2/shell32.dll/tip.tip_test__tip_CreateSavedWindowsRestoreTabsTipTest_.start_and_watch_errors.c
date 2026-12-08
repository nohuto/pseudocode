/*
 * XREFs of ?start_and_watch_errors@?$tip_test@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@2@XZ
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@@std@@QEAA@XZ
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip::tip_test<_tip_CreateSavedWindowsRestoreTabsTipTest>::start_and_watch_errors(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  LPVOID v5; // rax
  __int64 SavedWindowsRestoreTabsTip; // rcx
  std::_Ref_count_base *v7; // rax
  IID v9; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  if ( v4 && tip::details::test_common_data<1>::has_ever_started(v4 + 8) )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset((tagRECT *)a1);
  }
  if ( !*a1 )
  {
    v5 = operator new(0xD0uLL);
    if ( v5 )
    {
      SavedWindowsRestoreTabsTip = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)v5);
    }
    else
    {
      SavedWindowsRestoreTabsTip = 0LL;
    }
    *a1 = SavedWindowsRestoreTabsTip + 16;
    v7 = (std::_Ref_count_base *)a1[1];
    a1[1] = SavedWindowsRestoreTabsTip;
    if ( v7 )
    {
      std::_Ref_count_base::_Decref(v7);
    }
  }
  tip::details::test_common_data<0>::start(*a1 + 8, &v9);
  *(_QWORD *)a2 = &tip::test_watcher<GraphRecentItems::_tip_RegionalPolicyCheckTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a2 + 8),
    (struct wil::details::IFailureCallback *)a2,
    0LL,
    *a1 != 0);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)(a2 + 48), a1);
  return a2;
}
