/*
 * XREFs of ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803BB20C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___::_ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___ @ 0x1803B5E98 (wil--details--ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___--_ScopeExitFn__lambda_97cc.c)
 *     wil::details::ScopeExitFn__lambda_df0556fb7aea733d3e5368a139d36783___::_ScopeExitFn__lambda_df0556fb7aea733d3e5368a139d36783___ @ 0x1803B5F38 (wil--details--ScopeExitFn__lambda_df0556fb7aea733d3e5368a139d36783___--_ScopeExitFn__lambda_df05.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803B6680 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIInspectable@@@Z @ 0x1803B7840 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notif.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803BA590 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x1803BA750 (-_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(__int64 a1, unsigned int a2)
{
  RTL_SRWLOCK *v4; // rbx
  int v5; // ebp
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (RTL_SRWLOCK *)(a1 + 384);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 384));
  v5 = *(_DWORD *)(a1 + 352);
  *(_DWORD *)(a1 + 352) = a2;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v5 == a2 )
    return 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 32LL))(*(_QWORD *)(a1 + 272), a2);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C9,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
