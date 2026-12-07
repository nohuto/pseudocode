/*
 * XREFs of ?OnNetworkStatusChanged@NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUIInspectable@Foundation@56@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?R$$T$$T@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEB$$T0@Z
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils::OnNetworkStatusChanged(
        RTL_SRWLOCK *this,
        const struct IInspectable *a2)
{
  winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::operator()<std::nullptr_t,std::nullptr_t>(
    this + 3,
    (__int64)a2);
}
