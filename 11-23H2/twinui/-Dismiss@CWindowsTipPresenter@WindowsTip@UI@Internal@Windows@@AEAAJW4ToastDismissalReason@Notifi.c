/*
 * XREFs of ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803AC3F8
 * Callers:
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x1803AE170 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotific_ea_1803AE170.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18039D6E4 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039E968 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ??1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ @ 0x1803AA5E8 (--1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AB2C4 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x1803AF53C (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentIn.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803B119C (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z @ 0x1803B1F84 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803B3FBC (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss(HSTRING *a1, unsigned int a2)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  int v5; // eax
  int v6; // eax
  void *v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  DWORD v11; // edx
  int v13[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a1[8], 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"BubbleDismiss");
  *(_QWORD *)v13 = &SoftLandingTelemetry::BubbleDismiss::`vftable';
  SoftLandingTelemetry::BubbleDismiss::StartActivity((SoftLandingTelemetry::BubbleDismiss *)v13, StringRawBuffer, a2);
  v5 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(a1, 5LL);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5CC,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v5);
  v6 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(a1, 1LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5CD,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v6);
  if ( a2 == 1
    || (v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)a1),
        v9 = v8,
        v8 >= 0) )
  {
    v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(
           (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)a1,
           v7);
    v9 = v8;
    if ( v8 >= 0 )
    {
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v13,
        v11);
      v9 = 0;
      goto LABEL_12;
    }
    v10 = 1494LL;
  }
  else
  {
    v10 = 1491LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v8);
LABEL_12:
  SoftLandingTelemetry::BubbleDismiss::~BubbleDismiss((SoftLandingTelemetry::BubbleDismiss *)v13);
  return v9;
}
