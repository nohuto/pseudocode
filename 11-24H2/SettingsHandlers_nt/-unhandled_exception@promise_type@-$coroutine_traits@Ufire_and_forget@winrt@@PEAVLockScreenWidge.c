/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@experimental@std@@QEBAXXZ @ 0x1801B7D00
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::catch$55 @ 0x1802C0930 (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_Resum_ea_1802C0930.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_ResumeCoro$1_::_1_::catch$14 @ 0x1802C0A12 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetMoved$_Resum_ea_1802C0A12.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1_::_1_::catch$19 @ 0x1802C1AFB (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizatio_ea_1802C1AFB.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1_::_1_::catch$16 @ 0x1802C1F9A (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyContextMenuCustomi_ea_1802C1F9A.c)
 *     _SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x1802C207F (_SystemSettings--Personalization--ColorSingleton--TrySaveToThemeIfNeededAsync$_Resu_ea_1802C207F.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned$_ResumeCoro$1_::_1_::catch$24 @ 0x1802C2498 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetPinned$_Resu_ea_1802C2498.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::catch$40 @ 0x1802C28D7 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--catch$40.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::catch$46 @ 0x1802C2C58 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--catch$46.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::catch$46 @ 0x1802C310B (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_1802C310B.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::catch$70 @ 0x1802C3941 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802C3941.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_1_::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$2 @ 0x1802C40CC (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncAction_1_--cancel_asy_ea_1802C40CC.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x1802C5E42 (_SystemSettings--Personalization--SaveCustomThemeHelper--InitializeAsync$_ResumeCor_ea_1802C5E42.c)
 * Callees:
 *     ?terminate@winrt@@YAXXZ @ 0x1801B7C6C (-terminate@winrt@@YAXXZ.c)
 */

void __fastcall __noreturn std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception(
        winrt *a1)
{
  winrt::terminate(a1);
}
