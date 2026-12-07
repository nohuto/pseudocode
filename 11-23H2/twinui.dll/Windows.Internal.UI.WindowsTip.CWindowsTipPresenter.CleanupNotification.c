/*
 * XREFs of ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callers:
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIInspectable@@@Z
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Revoke@AgileGitPtr@@QEAAJXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(
        RTL_SRWLOCK *this,
        void *a2)
{
  wil::details *Ptr; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Ptr = (wil::details *)this[45].Ptr;
  if ( Ptr )
  {
    wil::details::SetEvent(Ptr, a2);
  }
  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    AgileGitPtr::Revoke((AgileGitPtr *)&this[37]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1524LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
