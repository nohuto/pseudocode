/*
 * XREFs of ?NotifyRaiseDesktopCompleted@MultitaskingViewGestureHandler@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1MinimizeAnimationSystemStateOverride@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?FinishTouchSwipeInternal@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?StartTaskbarBounceAnimation@CAppThumbnailWindow@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall MultitaskingViewGestureHandler::NotifyRaiseDesktopCompleted(
        MultitaskingViewGestureHandler *this,
        struct IApplicationView *a2,
        __int64 a3,
        int *a4)
{
  MinimizeAnimationSystemStateOverride *v4; // rdi
  CAppThumbnailWindow **v6; // rsi
  CAppThumbnailWindow **i; // rdi

  v4 = (MinimizeAnimationSystemStateOverride *)*((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = 0LL;
  if ( v4 )
  {
    MinimizeAnimationSystemStateOverride::~MinimizeAnimationSystemStateOverride(v4);
    operator delete(v4);
  }
  if ( *((_BYTE *)this + 232) )
  {
    if ( !*((_QWORD *)this + 10) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    v6 = (CAppThumbnailWindow **)*((_QWORD *)this + 13);
    for ( i = (CAppThumbnailWindow **)*((_QWORD *)this + 12); i != v6; i += 2 )
    {
      CAppThumbnailWindow::StartTaskbarBounceAnimation(*i, a2);
    }
    MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, a3, a4);
    if ( *((_QWORD *)this + 12) == *((_QWORD *)this + 13) )
    {
      MultitaskingViewGestureHandler::FinishTouchSwipeInternal(this);
    }
  }
}
