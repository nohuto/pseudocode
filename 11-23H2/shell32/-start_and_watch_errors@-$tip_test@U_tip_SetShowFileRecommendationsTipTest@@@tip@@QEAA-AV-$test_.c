/*
 * XREFs of ?start_and_watch_errors@?$tip_test@U_tip_SetShowFileRecommendationsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_SetShowFileRecommendationsTipTest@@@2@XZ @ 0x1805D7D9C
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180024DD8 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x18002561C (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18007B8B0 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B9F8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287710 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_SetShowFileRecommendationsTipTest@@@details@tip@@@std@@QEAA@XZ @ 0x1805D4C20 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_SetShowFileRecommendationsTipTest@@@details.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip::tip_test<_tip_SetShowFileRecommendationsTipTest>::start_and_watch_errors(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  LPVOID v5; // rax
  __int64 v6; // rcx
  std::_Ref_count_base *v7; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  if ( v4 && tip::details::test_common_data<1>::has_ever_started(v4 + 8) )
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(a1);
  if ( !*a1 )
  {
    v5 = operator new(0xD0uLL);
    if ( v5 )
      v6 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_SetShowFileRecommendationsTipTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_SetShowFileRecommendationsTipTest>>((__int64)v5);
    else
      v6 = 0LL;
    *a1 = v6 + 16;
    v7 = (std::_Ref_count_base *)a1[1];
    a1[1] = v6;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
  tip::details::test_common_data<0>::start(*a1 + 8, &v9);
  *(_QWORD *)a2 = &tip::test_watcher<_tip_DisableSpotlightCollectionTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a2 + 8),
    (struct wil::details::IFailureCallback *)a2,
    0LL,
    *a1 != 0);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)(a2 + 48), a1);
  return a2;
}
