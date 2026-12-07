/*
 * XREFs of _lambda_10d19299dda21575082f118bacb2a201_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_10d19299dda21575082f118bacb2a201___::Invoke
 * Callees:
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?IsPlaceholderContent@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_10d19299dda21575082f118bacb2a201_::operator()(__int64 a1)
{
  SystemSettings::Personalization::LockScreenWidgetSetting *v2; // rbx
  char IsPlaceholderContent; // al
  __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
    (__int64 *)(a1 + 8),
    v5);
  if ( v5[0] )
  {
    v2 = *(SystemSettings::Personalization::LockScreenWidgetSetting **)a1;
    IsPlaceholderContent = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::IsPlaceholderContent((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v2 + 48);
    SystemSettings::Personalization::LockScreenWidgetSetting::IsPlaceholderContent(v2, IsPlaceholderContent);
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v5);
}
