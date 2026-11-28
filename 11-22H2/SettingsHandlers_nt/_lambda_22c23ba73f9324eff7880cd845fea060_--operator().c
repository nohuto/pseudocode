/*
 * XREFs of _lambda_22c23ba73f9324eff7880cd845fea060_::operator() @ 0x1801409CC
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_22c23ba73f9324eff7880cd845fea060___::Invoke @ 0x18014B030 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--WindowsUdk--UI--Shell.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x18005CEDC (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 *     ?IsPlaceholderContent@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014C178 (-IsPlaceholderContent@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Wid.c)
 *     ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z @ 0x18014C200 (-IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_22c23ba73f9324eff7880cd845fea060_::operator()(__int64 a1)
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
    IsPlaceholderContent = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::IsPlaceholderContent((char *)v2 + 384);
    SystemSettings::Personalization::LockScreenWidgetSetting::IsPlaceholderContent(v2, IsPlaceholderContent);
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v5);
}
