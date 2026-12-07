/*
 * XREFs of ?StopWithResult@PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAAXJ@Z
 * Callers:
 *     ?PinItemFromTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ?Stop@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

// attributes: thunk
void __fastcall PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::StopWithResult(__int64 *this, int a2)
{
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    a2);
}
