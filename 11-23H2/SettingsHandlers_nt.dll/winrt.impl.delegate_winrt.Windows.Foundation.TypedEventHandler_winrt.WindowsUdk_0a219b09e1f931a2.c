/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension_winrt::WindowsUdk::UI::Shell::Widgets::WidgetActionInvokedEventArgs___lambda_db5a0db727c1f0b698dcc52105e3d25b___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension_winrt::WindowsUdk::UI::Shell::Widgets::WidgetActionInvokedEventArgs___lambda_db5a0db727c1f0b698dcc52105e3d25b___::Invoke(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v6; // [rsp+48h] [rbp+20h] BYREF

  v1 = a1 + 8;
  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
    (__int64 *)(a1 + 8),
    &v5);
  if ( v5 )
  {
    v2 = *(_QWORD *)(v1 + 8);
    if ( *(_BYTE *)(v2 + 409) )
    {
      *(_BYTE *)(v2 + 411) = 1;
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                    (volatile signed __int32 **)(*(_QWORD *)(v1 + 8) + 400LL),
                    &v6)
      + 307) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>(
        &v6,
        v3);
    }
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v5);
  return 0LL;
}
