/*
 * XREFs of ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AB2C4
 * Callers:
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ @ 0x1803AA674 (--1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ.c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803AC3F8 (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifi.c)
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIInspectable@@@Z @ 0x1803AE0E0 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notific.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AE9E8 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18009269C (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180194BE0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B2FFC (-UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        void *a2)
{
  wil::details *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (wil::details *)*((_QWORD *)this + 45);
  if ( v3 )
    wil::details::SetEvent(v3, a2);
  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    AgileGitPtr::Revoke((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 296));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F4,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
