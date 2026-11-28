/*
 * XREFs of ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803B0E38
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AE9E8 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803B3418 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
char __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        const struct tagRECT *a2)
{
  RTL_SRWLOCK *v4; // rdi

  v4 = (RTL_SRWLOCK *)((char *)this + 368);
  AcquireSRWLockExclusive((PSRWLOCK)this + 46);
  if ( EqualRect(a2, (const RECT *)((char *)this + 344)) || !CopyRect((LPRECT)((char *)this + 344), a2) )
  {
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    return 0;
  }
  else
  {
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    return 1;
  }
}
