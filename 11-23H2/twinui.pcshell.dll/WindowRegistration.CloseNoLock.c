/*
 * XREFs of ?CloseNoLock@WindowRegistration@@AEAAXXZ
 * Callers:
 *     ??1WindowRegistration@@UEAA@XZ
 *     ?Close@?$produce@VWindowRegistration@@UIClosable@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1MeetAndChatManagerOperation@MeetAndChatTelemetry@@QEAA@XZ
 *     ?RegisterFlyoutWindow@Utils@@YAXPEAUHWND__@@_N@Z
 *     ?StartActivity@MeetAndChatManagerOperation@MeetAndChatTelemetry@@QEAAXW4MeetAndChatManagerOperationKind@2@AEBVCorrelationVector@@@Z
 *     ?Stop@?$ActivityBase@VMeetAndChatTelemetryLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowRegistration::CloseNoLock(WindowRegistration *this)
{
  int v2; // edx
  _QWORD v3[40]; // [rsp+20h] [rbp-158h] BYREF

  if ( *((_BYTE *)this + 48) )
  {
    wil::ActivityBase<MeetAndChatTelemetryLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v3);
    v3[0] = &MeetAndChatTelemetry::MeetAndChatManagerOperation::`vftable';
    MeetAndChatTelemetry::MeetAndChatManagerOperation::StartActivity(
      (__int64)v3,
      2,
      (volatile signed __int64 **)this + 4);
    Utils::RegisterFlyoutWindow(*((HWND *)this + 3), 0LL);
    *((_BYTE *)this + 48) = 0;
    wil::ActivityBase<MeetAndChatTelemetryLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v3, v2);
    MeetAndChatTelemetry::MeetAndChatManagerOperation::~MeetAndChatManagerOperation((MeetAndChatTelemetry::MeetAndChatManagerOperation *)v3);
  }
}
