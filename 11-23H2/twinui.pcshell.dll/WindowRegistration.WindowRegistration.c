/*
 * XREFs of ??0WindowRegistration@@QEAA@PEAUHWND__@@AEBVCorrelationVector@@@Z
 * Callers:
 *     ??$make@VWindowRegistration@@$$TVCorrelationVector@@@winrt@@YA?A_P$$QEA$$T$$QEAVCorrelationVector@@@Z
 *     ??$make@VWindowRegistration@@AEAPEAUHWND__@@AEAVCorrelationVector@@@winrt@@YA?A_PAEAPEAUHWND__@@AEAVCorrelationVector@@@Z
 * Callees:
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1FlyoutWindowRegistered@MeetAndChatTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Extend@CorrelationVector@@QEBA?AV1@XZ
 *     ?RegisterFlyoutWindow@Utils@@YAXPEAUHWND__@@_N@Z
 *     ?StartActivity@FlyoutWindowRegistered@MeetAndChatTelemetry@@QEAAXAEBVCorrelationVector@@@Z
 *     ?Stop@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
WindowRegistration *__fastcall WindowRegistration::WindowRegistration(
        WindowRegistration *this,
        HWND a2,
        TraceLoggingCorrelationVector **a3)
{
  HRESULT v4; // eax
  HWND v5; // rdx
  int v6; // edx
  int pvAttribute; // [rsp+20h] [rbp-168h] BYREF
  WindowRegistration *v9; // [rsp+28h] [rbp-160h]
  volatile signed __int32 *v10[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v9 = this;
  *((_QWORD *)this + 2) = &winrt::impl::produce<WindowRegistration,winrt::Windows::Foundation::IClosable>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &WindowRegistration::`vftable';
  *((_QWORD *)this + 3) = a2;
  CorrelationVector::Extend(a3, (struct TraceLoggingCorrelationVector **)this + 4);
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  if ( *((_QWORD *)this + 3) )
  {
    wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v10);
    v10[0] = (volatile signed __int32 *)&MeetAndChatTelemetry::FlyoutWindowRegistered::`vftable';
    MeetAndChatTelemetry::FlyoutWindowRegistered::StartActivity(
      (MeetAndChatTelemetry::FlyoutWindowRegistered *)v10,
      (TraceLoggingCorrelationVector **)this + 4);
    pvAttribute = 2;
    v4 = DwmSetWindowAttribute(*((HWND *)this + 3), 0x21u, &pvAttribute, 4u);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        37LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\applicationflyoutview.cpp",
        (const char *)(unsigned int)v4);
    }
    LOBYTE(v5) = 1;
    Utils::RegisterFlyoutWindow(*((HWND *)this + 3), v5);
    *((_BYTE *)this + 48) = 1;
    wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v10,
      v6);
    MeetAndChatTelemetry::FlyoutWindowRegistered::~FlyoutWindowRegistered(v10);
  }
  return this;
}
