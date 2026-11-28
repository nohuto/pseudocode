/*
 * XREFs of ??1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ @ 0x180140084
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled_::_1_::dtor$1 @ 0x18026C69D (_SystemSettings--Personalization--LockScreenWidgetsSingleton--LockScreenWidgetsPlatformInstalled.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$12 @ 0x18026CDC7 (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_Resum_ea_18026CDC7.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$13 @ 0x18026E6C2 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$13.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton_::_1_::dtor$4 @ 0x18026EAD2 (_SystemSettings--Personalization--LockScreenWidgetsList--SetTrackingValuesOnSinglet_ea_18026EAD2.c)
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel_::_1_::dtor$1 @ 0x1802707E2 (_SystemSettings--DataModel--CopilotHWKeyAppItemSingleton--TriggerCancel_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$7 @ 0x180270BDA (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetValue_ea_180270BDA.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyNotificationItem::~CopilotHWKeyNotificationItem(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
