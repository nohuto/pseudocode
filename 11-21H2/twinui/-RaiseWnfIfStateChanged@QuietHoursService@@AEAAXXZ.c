/*
 * XREFs of ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x1800A3458
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800A3250 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z @ 0x180358980 (-OnGameFocusChange@QuietHoursService@@UEAAJE@Z.c)
 * Callees:
 *     ??1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1800A3550 (--1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z @ 0x1800A35AC (-StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z.c)
 *     ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z @ 0x1800A3658 (-Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A3730 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ @ 0x1800A37D4 (-TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ.c)
 *     ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ @ 0x1800A38B8 (-GetCurrentState@QuietHoursService@@AEAA-AW4QuietHoursState@@XZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall QuietHoursService::RaiseWnfIfStateChanged(QuietHoursService *this)
{
  unsigned int v2; // ebx
  unsigned int CurrentState; // eax
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  int v6; // [rsp+20h] [rbp-178h]
  unsigned int Buffer[4]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v8[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = *((_DWORD *)this + 111);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v8);
  v8[0] = &QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::`vftable';
  QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity(
    (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v8,
    v2);
  CurrentState = QuietHoursService::GetCurrentState(this);
  v4 = CurrentState;
  if ( *((_DWORD *)this + 111) != CurrentState )
  {
    Buffer[0] = CurrentState;
    v5 = RtlPublishWnfStateData(WNF_SHEL_QUIET_MOMENT_SHELL_MODE_CHANGED, 0LL, Buffer, 4u, 0LL) | 0x10000000;
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x352,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)v5,
        v6);
    *((_DWORD *)this + 111) = v4;
    QuietHoursService::TryWriteCurrentStateToRegistry(this);
  }
  QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
    (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v8,
    v4,
    *((_BYTE *)this + 440),
    *((_BYTE *)this + 441),
    v6);
  QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::~RaiseWnfIfStateChanged((QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v8);
}
