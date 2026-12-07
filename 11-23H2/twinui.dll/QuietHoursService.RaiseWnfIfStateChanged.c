/*
 * XREFs of ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ
 * Callers:
 *     ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ??$wnf_publish@I@wil@@YAXAEBU_WNF_STATE_NAME@@AEBI@Z
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ
 *     ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ
 *     ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z
 *     ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall QuietHoursService::RaiseWnfIfStateChanged(QuietHoursService *this)
{
  int v2; // ebx
  int CurrentState; // eax
  __int64 v4; // rcx
  int v5; // ebx
  const char *v6; // r9
  int v7[4]; // [rsp+30h] [rbp-168h] BYREF
  volatile signed __int32 *v8[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = *((_DWORD *)this + 111);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v8);
  v8[0] = (volatile signed __int32 *)&QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::`vftable';
  try
  {
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity(
      (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v8,
      v2);
    CurrentState = QuietHoursService::GetCurrentState((__int64)this);
    v5 = CurrentState;
    if ( *((_DWORD *)this + 111) != CurrentState )
    {
      v7[0] = CurrentState;
      wil::wnf_publish<unsigned int>(v4, v7);
      *((_DWORD *)this + 111) = v5;
      QuietHoursService::TryWriteCurrentStateToRegistry((HSTRING *)this);
    }
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
      (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v8,
      v5,
      *((_BYTE *)this + 440),
      *((_BYTE *)this + 441));
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::~RaiseWnfIfStateChanged(v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x17D,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v6);
  }
}
