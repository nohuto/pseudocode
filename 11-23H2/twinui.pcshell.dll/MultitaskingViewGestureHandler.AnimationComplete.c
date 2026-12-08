/*
 * XREFs of ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 * Callers:
 *     ?CancelTouchSwipe@MultitaskingViewGestureHandler@@UEAAJXZ
 *     ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?CreateAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?FinishTouchSwipeInternal@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?NotifyRaiseDesktopCompleted@MultitaskingViewGestureHandler@@UEAAXXZ
 *     ?ProcessTouchGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@@Z
 *     ?ResolveThumbnailWindow@MultitaskingViewGestureHandler@@AEAAJW4GestureAction@MultitaskingViewGestureHandlerHelpers@@@Z
 *     _lambda_79a607d44e9569d9530329be2636626a_::operator()
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_ResumeCoro$1
 *     wil::details::ScopeExitFn__lambda_9ceef84ca83957a7a86ba8936cef00f3___::_ScopeExitFn__lambda_9ceef84ca83957a7a86ba8936cef00f3___
 * Callees:
 *     ??$?0$$TAEAW4TestRetrievalOptions@@@?$_Ref_count_obj2@V?$test_merged_data@U_tip_AppThumbnailTest@@@details@tip@@@std@@QEAA@$$QEA$$TAEAW4TestRetrievalOptions@@@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Close@CAppThumbnailWindow@@QEAAJAEBW4AnimationType@1@@Z
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall MultitaskingViewGestureHandler::AnimationComplete(__int64 a1, int a2, __int64 a3, int *a4)
{
  CAppThumbnailWindow **v5; // rsi
  CAppThumbnailWindow **i; // rbx
  std::_Ref_count_base *v7; // rax
  std::_Ref_count_base *v8; // rbx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-20h]
  std::_Ref_count_base *v11[2]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+28h] BYREF
  int v13; // [rsp+78h] [rbp+30h] BYREF
  __int64 v14; // [rsp+80h] [rbp+38h] BYREF
  void *v15; // [rsp+88h] [rbp+40h]

  v13 = a2;
  v5 = *(CAppThumbnailWindow ***)(a1 + 104);
  for ( i = *(CAppThumbnailWindow ***)(a1 + 96); i != v5; i += 2 )
  {
    CAppThumbnailWindow::Close(*i, (const enum CAppThumbnailWindow::AnimationType *)&v13, a3, a4);
  }
  std::_Destroy_range<std::allocator<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>>(
    *(_QWORD *)(a1 + 96),
    *(_QWORD *)(a1 + 104));
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 232) = 0;
  *(_OWORD *)v11 = 0LL;
  v12 = 0;
  v14 = 0LL;
  v15 = operator new(200LL);
  v7 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<_tip_AppThumbnailTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_AppThumbnailTest>>(
                                 (__int64)v15,
                                 &v14,
                                 &v12);
  v9 = (__int64)v7 + 16;
  v10 = v7;
  std::shared_ptr<KBViewInfo>::operator=((tagRECT *)v11, &v9);
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  v8 = v11[0];
  if ( v11[0] && tip::details::test_common_data<1>::is_running((__int64)v11[0] + 8) && v8 )
  {
    tip::details::test_common_data<1>::complete((__int64)v8 + 8);
  }
  if ( v11[1] )
  {
    std::_Ref_count_base::_Decref(v11[1]);
  }
}
