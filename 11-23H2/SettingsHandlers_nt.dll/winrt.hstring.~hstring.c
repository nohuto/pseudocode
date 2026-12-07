/*
 * XREFs of ??1hstring@winrt@@QEAA@XZ
 * Callers:
 *     _AreStickersPresentOnWallpaper_::_1_::dtor$0
 *     _AreStickersPresentOnWallpaper_::_1_::dtor$5
 *     _LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1_::_1_::dtor$17
 *     _LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1_::_1_::dtor$18
 *     _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::dtor$43
 *     _LockScreenWidgetPackageHelperBase::IsEdgePackageInstalled_::_1_::dtor$0
 *     _LockScreenWidgetPackageHelperBase::IsEdgePackageInstalled_::_1_::dtor$1
 *     _LockScreenWidgetPackageHelperBase::IsEdgePackageInstalled_::_1_::dtor$2
 *     _LockScreenWidgetPackageHelperBase::IsEdgePackageInstalled_::_1_::dtor$3
 *     _LockScreenWidgetPackageHelperBase::IsEdgePackageInstalled_::_1_::dtor$4
 *     _LockScreenWidgetPackageHelperBase::IsFileSystemSupported_::_1_::dtor$2
 *     _LockScreenWidgetPackageHelperBase::IsPackageInstalled_::_1_::dtor$0_0
 *     _SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize_::_1_::dtor$0
 *     _SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize_::_1_::dtor$1
 *     _SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize_::_1_::dtor$2
 *     _SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize_::_1_::dtor$3
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SelectClicked_::_1_::dtor$0
 *     _SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded_::_1_::dtor$7
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$5
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$3
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor$4
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$10
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::LockScreenWidgetsPlatformInstall_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::LockScreenWidgetsPlatformInstall_::_1_::dtor$2
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName_::_1_::dtor$0
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$1
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$11
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$12
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$20
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$21
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$22
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$23
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor$15
 *     _winrt::impl::consume_Windows_Foundation_Collections_IMap_winrt::Windows::Foundation::Collections::IMap_winrt::hstring_winrt::hstring__winrt::hstring_winrt::hstring_::Lookup_::_1_::dtor$0
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// attributes: thunk
void __fastcall winrt::hstring::~hstring(volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
