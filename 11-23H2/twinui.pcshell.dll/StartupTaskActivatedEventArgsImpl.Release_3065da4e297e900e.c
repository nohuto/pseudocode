/*
 * XREFs of ?Release@StartupTaskActivatedEventArgsImpl@@UEAAKXZ
 * Callers:
 *     ?Release@StartupTaskActivatedEventArgsImpl@@W7EAAKXZ
 *     ?Release@StartupTaskActivatedEventArgsImpl@@WBA@EAAKXZ
 *     ?Release@StartupTaskActivatedEventArgsImpl@@WBI@EAAKXZ
 *     ?Release@StartupTaskActivatedEventArgsImpl@@WCA@EAAKXZ
 *     ?Release@StartupTaskActivatedEventArgsImpl@@WJI@EAAKXZ
 *     ?Release@StartupTaskActivatedEventArgsImpl@@WKA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIStartupTaskActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall StartupTaskActivatedEventArgsImpl::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IStartupTaskActivatedEventArgs>::Release(this);
}
