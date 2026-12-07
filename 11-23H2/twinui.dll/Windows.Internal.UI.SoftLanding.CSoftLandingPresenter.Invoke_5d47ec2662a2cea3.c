/*
 * XREFs of ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Invoke(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct Windows::UI::Notifications::IToastDismissedEventArgs *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastDismissedEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v8);
  if ( v4 < 0 )
  {
    v5 = 621LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Dismiss((__int64)this - 24, v8);
  if ( v4 < 0 )
  {
    v5 = 622LL;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
