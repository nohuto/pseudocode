/*
 * XREFs of ?Invoke@TabletModeToast@@UEAAJW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@JPEBG@Z @ 0x1803D8C20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18039BDC0 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18039BDC0.c)
 *     ??1TMCPrompt@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1803D8748 (--1TMCPrompt@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1803D8D8C (-StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803D8E68 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeToast::Invoke(__int64 a1, int a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)"TMCPrompt");
  v5[0] = &TabletModeControllerTelemetry::TMCPrompt::`vftable';
  TabletModeControllerTelemetry::TMCPrompt::StartActivity(
    (TabletModeControllerTelemetry::TMCPrompt *)v5,
    *(_DWORD *)(a1 + 48),
    a2);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
  TabletModeControllerTelemetry::TMCPrompt::~TMCPrompt((TabletModeControllerTelemetry::TMCPrompt *)v5);
  return 0LL;
}
