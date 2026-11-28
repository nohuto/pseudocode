/*
 * XREFs of _lambda_be02d2518f907e121fa56d444901189b_::operator() @ 0x180198F60
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_be02d2518f907e121fa56d444901189b___::Invoke @ 0x1801A7710 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--WindowsU_ea_1801A7710.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800A2168 (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 *     ?IsPlaceholderContent@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801A8EF8 (-IsPlaceholderContent@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Wid.c)
 *     ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z @ 0x1801A8FA0 (-IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_be02d2518f907e121fa56d444901189b_::operator()(__int64 *a1)
{
  unsigned int v2; // r8d
  __int64 v3; // rax
  SystemSettings::DataModel::CSettingBase *v4; // rcx
  SystemSettings::Personalization::LockScreenWidgetSetting *v5; // rbx
  char IsPlaceholderContent; // al
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(a1, v8);
  v3 = v8[0];
  if ( v8[0] )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)a1[1];
    if ( *((_BYTE *)v4 + 411) )
    {
      *((_BYTE *)v4 + 411) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1803474B0, v2);
      v3 = v8[0];
    }
    if ( v3 )
    {
      v5 = (SystemSettings::Personalization::LockScreenWidgetSetting *)a1[1];
      IsPlaceholderContent = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::IsPlaceholderContent((char *)v5 + 384);
      SystemSettings::Personalization::LockScreenWidgetSetting::IsPlaceholderContent(v5, IsPlaceholderContent);
    }
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v8);
}
