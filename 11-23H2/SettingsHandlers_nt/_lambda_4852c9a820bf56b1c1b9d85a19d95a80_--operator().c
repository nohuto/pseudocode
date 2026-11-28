/*
 * XREFs of _lambda_4852c9a820bf56b1c1b9d85a19d95a80_::operator() @ 0x180140A84
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_4852c9a820bf56b1c1b9d85a19d95a80___::Invoke @ 0x18014B060 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--WindowsU_ea_18014B060.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x18005CEDC (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 *     ?IsPlaceholderContent@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014C178 (-IsPlaceholderContent@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Wid.c)
 *     ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z @ 0x18014C200 (-IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55963148@@@details@wil@@QEAA_NXZ @ 0x1801538FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55963148@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4852c9a820bf56b1c1b9d85a19d95a80_::operator()(__int64 *a1)
{
  unsigned int v2; // r8d
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  SystemSettings::Personalization::LockScreenWidgetSetting *v4; // rbx
  char IsPlaceholderContent; // al
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(a1, v7);
  if ( v7[0] )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)a1[1];
    if ( *((_BYTE *)v3 + 411) )
    {
      *((_BYTE *)v3 + 411) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802D1A08, v2);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55963148>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55963148>::GetImpl'::`2'::impl)
    && v7[0] )
  {
    v4 = (SystemSettings::Personalization::LockScreenWidgetSetting *)a1[1];
    IsPlaceholderContent = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::IsPlaceholderContent((char *)v4 + 384);
    SystemSettings::Personalization::LockScreenWidgetSetting::IsPlaceholderContent(v4, IsPlaceholderContent);
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v7);
}
