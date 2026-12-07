/*
 * XREFs of ??1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$13
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$12
 *     _SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton_::_1_::dtor$4
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled_::_1_::dtor$1
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$7
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyNotificationItem::~CopilotHWKeyNotificationItem(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
