/*
 * XREFs of ??1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BEE38
 * Callers:
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel_::_1_::dtor$1 @ 0x1802C4AD9 (_SystemSettings--DataModel--CopilotHWKeyAppItemSingleton--TriggerCancel_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor$16 @ 0x1802C4AFD (_SystemSettings--Personalization--TextInput_CopilotHWKeyAppPicker--Invoke_--_1_--dtor$16.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::SetProperty_::_1_::dtor$5 @ 0x1802C4D3F (_SystemSettings--Personalization--TextInput_CopilotHWKeyAppPicker--SetProperty_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$4 @ 0x1802C4D63 (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetValue_ea_1802C4D63.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$17 @ 0x1802C4D87 (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetValue_ea_1802C4D87.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyNotificationItem::~CopilotHWKeyNotificationItem(void **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
