/*
 * XREFs of ??0hresult_not_implemented@winrt@@QEAA@XZ
 * Callers:
 *     ?ActivateInstance@?$ProcessTrackerT@UProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@U1implementation@3456@Ustatic_lifetime@6@@factory_implementation@Shell@Internal@Windows@winrt@@QEBA?AUIInspectable@Foundation@56@XZ
 *     ?ActivateInstance@?$produce@UXamlExplorerHostChildWindow@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@@impl@winrt@@UEAAHPEAPEAX@Z
 *     ?IsSupported@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z
 */

winrt::hresult_not_implemented *__fastcall winrt::hresult_not_implemented::hresult_not_implemented(
        winrt::hresult_not_implemented *this)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_not_implemented);
  return this;
}
