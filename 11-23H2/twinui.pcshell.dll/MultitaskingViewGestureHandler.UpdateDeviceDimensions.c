/*
 * XREFs of ?UpdateDeviceDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z
 * Callers:
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z
 *     ?StartTouchSwipe@MultitaskingViewGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall MultitaskingViewGestureHandler::UpdateDeviceDimensions(
        MultitaskingViewGestureHandler *this,
        UINT32 a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-98h] BYREF
  RECT pointerDeviceRect; // [rsp+80h] [rbp-38h] BYREF
  RECT displayRect; // [rsp+90h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( !GetPointerInfo(a2, &pointerInfo) )
  {
    v4 = 561LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v3);
  }
  displayRect = 0LL;
  pointerDeviceRect = 0LL;
  if ( !GetPointerDeviceRects(pointerInfo.sourceDevice, &pointerDeviceRect, &displayRect) )
  {
    v4 = 567LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v3);
  }
  displayRect.left = pointerDeviceRect.right - pointerDeviceRect.left;
  displayRect.top = pointerDeviceRect.bottom - pointerDeviceRect.top;
  *((_QWORD *)this + 17) = *(_QWORD *)&displayRect.left;
  return 0LL;
}
