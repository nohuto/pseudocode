/*
 * XREFs of ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803B119C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a4dd248ce7ca1fa4505321eef01c2fcb___::_ScopeExitFn__lambda_a4dd248ce7ca1fa4505321eef01c2fcb___ @ 0x1803AA510 (wil--details--ScopeExitFn__lambda_a4dd248ce7ca1fa4505321eef01c2fcb___--_ScopeExitFn__lambda_a4dd.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803AAB00 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803AC3F8 (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifi.c)
 *     ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x1803AC568 (-Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Not.c)
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIInspectable@@@Z @ 0x1803AE0E0 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notific.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(__int64 a1, int a2)
{
  RTL_SRWLOCK *v4; // rsi

  v4 = (RTL_SRWLOCK *)(a1 + 368);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 368));
  *(_DWORD *)(a1 + 336) = a2;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return 0LL;
}
