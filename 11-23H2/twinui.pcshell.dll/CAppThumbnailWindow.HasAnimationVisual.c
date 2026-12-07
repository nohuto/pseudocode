/*
 * XREFs of ?HasAnimationVisual@CAppThumbnailWindow@@QEAA_NXZ
 * Callers:
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_ResumeCoro$1
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 */

bool __fastcall CAppThumbnailWindow::HasAnimationVisual(CAppThumbnailWindow *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  return winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 51, &v2) == 0;
}
