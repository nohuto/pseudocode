/*
 * XREFs of ?TaskbarDashboardButtonSettingChanged@DashboardManager@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::hstring___lambda_3e6690ebfd5912eedaaffd7303d678cc___::Invoke
 * Callees:
 *     ?GetDashboardButtonEnabled@DashboardTaskbarSettings@@YA_NXZ
 *     ?OnTaskbarSettingChanged@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4TaskbarSettingChangedEvent@Dashboard@3UI@WindowsUdk@6@@Z
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::TaskbarDashboardButtonSettingChanged(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this)
{
  char DashboardButtonEnabled; // al
  char v3; // [rsp+38h] [rbp+10h] BYREF

  DashboardButtonEnabled = DashboardTaskbarSettings::GetDashboardButtonEnabled(this);
  winrt::Windows::Internal::Shell::implementation::DashboardManager::OnTaskbarSettingChanged(
    (__int64)this,
    &v3,
    DashboardButtonEnabled == 0);
}
