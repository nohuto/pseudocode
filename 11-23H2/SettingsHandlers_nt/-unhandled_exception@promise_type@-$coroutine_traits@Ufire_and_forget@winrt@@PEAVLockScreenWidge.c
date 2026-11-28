/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@experimental@std@@QEBAXXZ @ 0x18015A668
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::catch$41 @ 0x18026CEA6 (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_Resum_ea_18026CEA6.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested$_ResumeCoro$1_::_1_::catch$14 @ 0x18026E278 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyCustomizationReque_ea_18026E278.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1_::_1_::catch$23 @ 0x18026E3DE (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizatio_ea_18026E3DE.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::catch$40 @ 0x18026E731 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--catch$40.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::catch$76 @ 0x18026EE61 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_18026EE61.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Management::Deployment::PackageVolume___::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$3 @ 0x18026F7BF (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Wind_ea_18026F7BF.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_bool___::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$3 @ 0x18026F7E3 (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_bool___--ca_ea_18026F7E3.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Management::Deployment::DeploymentResult_winrt::Windows::Management::Deployment::DeploymentProgress___::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$3 @ 0x18026F807 (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperationWithProgress_ea_18026F807.c)
 *     _SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1_::_1_::catch$9 @ 0x180272183 (_SystemSettings--Personalization--ColorSingleton--TrySaveToThemeIfNeededAsync$_Resu_ea_180272183.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1_::_1_::catch$6 @ 0x180272885 (_SystemSettings--Personalization--SaveCustomThemeHelper--InitializeAsync$_ResumeCor_ea_180272885.c)
 * Callees:
 *     ?terminate@winrt@@YAXXZ @ 0x18015A508 (-terminate@winrt@@YAXXZ.c)
 */

void __fastcall __noreturn std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception(
        winrt *a1)
{
  winrt::terminate(a1);
}
