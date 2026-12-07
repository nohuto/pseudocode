/*
 * XREFs of ??$?4VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@$0A@@?$optional@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@std@@QEAAAEAV01@$$QEAVPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@Z
 * Callers:
 *     ?PinItemFromTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??4PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 */

__int64 __fastcall std::optional<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller>::operator=<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller,0>(
        __int64 a1,
        __int64 a2)
{
  if ( *(_BYTE *)(a1 + 320) )
  {
    PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::operator=((_QWORD *)a1, a2);
  }
  else
  {
    wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)a1,
      a2);
    *(_BYTE *)(a1 + 320) = 1;
    *(_QWORD *)a1 = &PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::`vftable';
  }
  return a1;
}
