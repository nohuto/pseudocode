/*
 * XREFs of ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIInspectable@@@Z @ 0x1803BB160
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BDC5C (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803BE88C (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Invoke(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct IInspectable *a3)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v3; // rbx
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this - 16);
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState((char *)this - 16, 2LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x468,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
  v5 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(v3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x469,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x267,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)v6);
  }
  return v6;
}
