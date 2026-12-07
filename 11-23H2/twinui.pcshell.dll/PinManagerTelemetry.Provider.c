/*
 * XREFs of ?Provider@PinManagerTelemetry@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??0PinHistory@@QEAA@XZ
 *     ??0PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?StartActivity@PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAAXPEBG0W4PinManagerRequestPinItemResult@2@@Z
 *     ?StartActivity@PinManagerUnpinTaskbarItem@PinManagerTelemetry@@QEAAXPEBG0@Z
 *     ?StartActivity@PinManagerUpdatePinnedTaskbarItem@PinManagerTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@PinManagerUnpinTaskbarItem@PinManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@PinManagerUpdatePinnedTaskbarItem@PinManagerTelemetry@@MEAAXXZ
 *     _anonymous_namespace_::CreateTemporaryFile
 *     _anonymous_namespace_::CreateTemporaryLogoFile
 *     _anonymous_namespace_::GetWicBitmapFromHBitmap
 *     _anonymous_namespace_::GetWicBitmapFromStreamReference
 *     std::_Ref_count_obj2__anonymous_namespace_::PinConsentPromptManager_::_Ref_count_obj2__anonymous_namespace_::PinConsentPromptManager___
 * Callees:
 *     ?get@?$static_lazy@VPinManagerTelemetry@@@details@wil@@QEAAPEAVPinManagerTelemetry@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall PinManagerTelemetry::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<PinManagerTelemetry>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_0da5e8ba5c2e2fa19b2167a51cfd1f3e_::_lambda_invoker_cdecl_)[1];
}
