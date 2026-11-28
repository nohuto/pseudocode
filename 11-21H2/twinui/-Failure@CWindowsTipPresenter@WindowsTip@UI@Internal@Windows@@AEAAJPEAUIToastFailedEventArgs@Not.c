/*
 * XREFs of ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x1803AF8E8
 * Callers:
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastFailedEventArgs@735@@Z @ 0x1803B1D60 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotific_ea_1803B1D60.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002B438 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803A3088 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ??1BubbleError@SoftLandingTelemetry@@QEAA@XZ @ 0x1803AD9F0 (--1BubbleError@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803B4E90 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803B5D20 (-StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Failure(
        HSTRING *this,
        struct Windows::UI::Notifications::IToastFailedEventArgs *a2)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  int v5; // eax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  DWORD v9; // edx
  char *v11; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v12[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[8], 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"BubbleError");
  v12[0] = &SoftLandingTelemetry::BubbleError::`vftable';
  SoftLandingTelemetry::BubbleError::StartActivity((SoftLandingTelemetry::BubbleError *)v12, StringRawBuffer);
  v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastFailedEventArgs *, char **))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v11);
  if ( v5 >= 0 )
  {
    v6 = (unsigned int)v11;
    if ( (int)v11 >= 0 )
      goto LABEL_6;
    v7 = 1520LL;
  }
  else
  {
    v6 = (unsigned int)v5;
    v7 = 1518LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)v6);
LABEL_6:
  v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, 3LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5F3,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v8);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v12,
    v9);
  SoftLandingTelemetry::BubbleError::~BubbleError((SoftLandingTelemetry::BubbleError *)v12);
  return 0LL;
}
