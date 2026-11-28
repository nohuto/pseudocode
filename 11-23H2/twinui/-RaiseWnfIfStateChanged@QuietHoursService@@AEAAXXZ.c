/*
 * XREFs of ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x180351B84
 * Callers:
 *     ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z @ 0x1801138F0 (-OnGameFocusChange@QuietHoursService@@UEAAJE@Z.c)
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1801139A0 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ @ 0x180113BC4 (-TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ.c)
 *     ??$wnf_publish@I@wil@@YAXAEBU_WNF_STATE_NAME@@AEBI@Z @ 0x1803510CC (--$wnf_publish@I@wil@@YAXAEBU_WNF_STATE_NAME@@AEBI@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180351124 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ??1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x180351300 (--1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ @ 0x1803514A4 (-GetCurrentState@QuietHoursService@@AEAA-AW4QuietHoursState@@XZ.c)
 *     ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z @ 0x180351DF0 (-StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z.c)
 *     ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z @ 0x180351F14 (-Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall QuietHoursService::RaiseWnfIfStateChanged(QuietHoursService *this)
{
  unsigned int v2; // ebx
  unsigned int CurrentState; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  const char *v6; // r9
  bool v7; // [rsp+20h] [rbp-178h]
  unsigned int v8[4]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v9[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = *((_DWORD *)this + 111);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v9);
  v9[0] = &QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::`vftable';
  try
  {
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity(
      (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v9,
      v2);
    CurrentState = QuietHoursService::GetCurrentState((__int64)this);
    v5 = CurrentState;
    if ( *((_DWORD *)this + 111) != CurrentState )
    {
      v8[0] = CurrentState;
      wil::wnf_publish<unsigned int>(v4, v8);
      *((_DWORD *)this + 111) = v5;
      QuietHoursService::TryWriteCurrentStateToRegistry((HSTRING *)this);
    }
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
      (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v9,
      v5,
      *((_BYTE *)this + 440),
      *((_BYTE *)this + 441),
      v7);
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::~RaiseWnfIfStateChanged((QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v9);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x17D,
      (int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v6);
  }
}
