/*
 * XREFs of ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callers:
 *     ?StartTouchSwipe@MultitaskingViewGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_AppThumbnailTest@@@tip@@@tip@@YA?A_PXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?CreateAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?Open@CAppThumbnailWindow@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MultitaskingViewGestureHandler::CreateAndOpenAppThumbnailWindows(
        MultitaskingViewGestureHandlerHelpers ****this)
{
  char v2; // bp
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  int AppThumbnailWindows; // eax
  __int64 v7; // rdx
  struct IVirtualDesktop *v8; // r8
  int *v9; // r9
  unsigned int v10; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  MultitaskingViewGestureHandlerHelpers ***v13; // rdi
  MultitaskingViewGestureHandlerHelpers ***v14; // r14
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-50h] BYREF
  int v18; // [rsp+50h] [rbp-38h]
  std::_Ref_count_base *v19; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  tip::start_and_watch_errors<tip::tip_test<_tip_AppThumbnailTest>>((struct wil::details::IFailureCallback *)&v16);
  v2 = 1;
  AppThumbnailWindows = MultitaskingViewGestureHandler::CreateAppThumbnailWindows(
                          (MultitaskingViewGestureHandler *)this,
                          v3,
                          v4,
                          v5);
  v10 = AppThumbnailWindows;
  if ( AppThumbnailWindows >= 0 )
  {
    v13 = this[12];
    v14 = this[13];
    if ( v13 == v14 )
    {
LABEL_7:
      v2 = 0;
      v10 = 0;
      goto LABEL_8;
    }
    while ( 1 )
    {
      v10 = CAppThumbnailWindow::Open(*v13, v7, v8);
      if ( ((v10 + 0x80000000) & 0x80000000) == 0 && v10 != -2147467260 )
      {
        break;
      }
      v13 += 2;
      if ( v13 == v14 )
      {
        goto LABEL_7;
      }
    }
    v11 = v10;
    v12 = 289LL;
  }
  else
  {
    v11 = (unsigned int)AppThumbnailWindows;
    v12 = 277LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    (const char *)v11);
LABEL_8:
  if ( v2 )
  {
    MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, (__int64)v8, v9);
  }
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
  }
  if ( v18 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  }
  return v10;
}
