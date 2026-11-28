/*
 * XREFs of ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x1803BACC0
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastFailedEventArgs@735@@Z @ 0x1803B7EC0 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotif_ea_1803B7EC0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005D468 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039EED8 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ??1BubbleError@SoftLandingTelemetry@@QEAA@XZ @ 0x1803AAB84 (--1BubbleError@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803B25D4 (-StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BAA94 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803BB77C (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Failure(
        HSTRING *this,
        struct Windows::UI::Notifications::IToastFailedEventArgs *a2)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  int v5; // eax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  void *v9; // rdx
  int v10; // eax
  DWORD v11; // edx
  unsigned int v12; // ebx
  char *v14; // [rsp+20h] [rbp-168h] BYREF
  __int64 v15[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[6], 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"BubbleError");
  v15[0] = (__int64)&SoftLandingTelemetry::BubbleError::`vftable';
  SoftLandingTelemetry::BubbleError::StartActivity((SoftLandingTelemetry::BubbleError *)v15, StringRawBuffer);
  v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastFailedEventArgs *, char **))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v14);
  if ( v5 >= 0 )
  {
    v6 = (unsigned int)v14;
    if ( (int)v14 >= 0 )
      goto LABEL_6;
    v7 = 1181LL;
  }
  else
  {
    v6 = (unsigned int)v5;
    v7 = 1179LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)v6);
LABEL_6:
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 3LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4A0,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
  v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this,
          v9);
  v12 = v10;
  if ( v10 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v15,
      v11);
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A1,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v10);
  }
  SoftLandingTelemetry::BubbleError::~BubbleError((SoftLandingTelemetry::BubbleError *)v15);
  return v12;
}
