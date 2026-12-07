/*
 * XREFs of ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ
 * Callers:
 *     ??1WinRTInAppBackHandler@@UEAA@XZ
 *     ??4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z
 * Callees:
 *     ??1?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall BackTelemetry::InAppBackInvocation::~InAppBackInvocation(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&BackTelemetry::InAppBackInvocation::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
