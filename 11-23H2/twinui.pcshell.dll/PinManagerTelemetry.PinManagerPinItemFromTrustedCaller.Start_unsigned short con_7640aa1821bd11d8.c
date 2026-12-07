/*
 * XREFs of ??$Start@PEBGPEBGW4PinManagerRequestPinItemResult@PinManagerTelemetry@@@PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@SA?AV01@$$QEAPEBG0$$QEAW4PinManagerRequestPinItemResult@1@@Z
 * Callers:
 *     ?PinItemFromTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAAXPEBG0W4PinManagerRequestPinItemResult@2@@Z
 */

// Hidden C++ exception states: #wind=1
struct wil::details::IFailureCallback *__fastcall PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::Start<unsigned short const *,unsigned short const *,enum PinManagerTelemetry::PinManagerRequestPinItemResult>(
        struct wil::details::IFailureCallback *a1,
        __int64 *a2,
        __int64 *a3,
        int *a4)
{
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    (__int64)"PinManagerPinItemFromTrustedCaller");
  *(_QWORD *)a1 = &PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::`vftable';
  PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::StartActivity((__int64)a1, *a2, *a3, *a4);
  return a1;
}
