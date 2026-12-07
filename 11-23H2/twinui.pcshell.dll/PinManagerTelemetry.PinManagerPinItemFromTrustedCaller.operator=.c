/*
 * XREFs of ??4PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ??$?4VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@$0A@@?$optional@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@std@@QEAAAEAV01@$$QEAVPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@Z
 * Callees:
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??1PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     __security_check_cookie
 *     memset_0
 */

_QWORD *__fastcall PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::operator=(_QWORD *a1, __int64 a2)
{
  volatile signed __int32 *v5[40]; // [rsp+20h] [rbp-158h] BYREF

  memset_0(v5, 0, sizeof(v5));
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)a1);
  v5[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::`vftable';
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1,
    a2);
  PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::~PinManagerPinItemFromTrustedCaller(v5);
  return a1;
}
