/*
 * XREFs of ??1TMCPrompt@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1803D8748
 * Callers:
 *     ?Invoke@TabletModeToast@@UEAAJW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@JPEBG@Z @ 0x1803D8C20 (-Invoke@TabletModeToast@@UEAAJW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@JPEBG@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18039C370 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall TabletModeControllerTelemetry::TMCPrompt::~TMCPrompt(TabletModeControllerTelemetry::TMCPrompt *this)
{
  *(_QWORD *)this = &TabletModeControllerTelemetry::TMCPrompt::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
