/*
 * XREFs of _lambda_4852c9a820bf56b1c1b9d85a19d95a80_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_4852c9a820bf56b1c1b9d85a19d95a80___::Invoke
 * Callees:
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55963148@@@details@wil@@QEAA_NXZ
 *     ?IsPlaceholderContent@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4852c9a820bf56b1c1b9d85a19d95a80_::operator()(__int64 *a1)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  __int64 *v3; // rbx
  char IsPlaceholderContent; // al
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(a1, v6);
  if ( v6[0] )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)a1[1];
    if ( *((_BYTE *)v2 + 411) )
    {
      *((_BYTE *)v2 + 411) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1802D1A08);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55963148>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55963148>::GetImpl'::`2'::impl)
    && v6[0] )
  {
    v3 = (__int64 *)a1[1];
    IsPlaceholderContent = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::IsPlaceholderContent(v3 + 48);
    SystemSettings::Personalization::LockScreenWidgetSetting::IsPlaceholderContent(
      (SystemSettings::Personalization::LockScreenWidgetSetting *)v3,
      IsPlaceholderContent);
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v6);
}
