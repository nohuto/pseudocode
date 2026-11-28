/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x18005BF28
 * Callers:
 *     _SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton___::_1_::dtor$19 @ 0x1802B2D13 (_SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton___--_1_--dtor$19.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::Devices::Input::DeviceSettings_winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics_::call_winrt::Windows::Internal::Devices::Input::HapticFeedbackSettings_(__cdecl_)(winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics_const_&)__::_1_::dtor$3 @ 0x1802B2F21 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--Devices--Input--DeviceS_ea_1802B2F21.c)
 *     _winrt::Windows::UI::ViewManagement::UISettings::UISettings_::_1_::dtor$1 @ 0x1802BE9A7 (_winrt--Windows--UI--ViewManagement--UISettings--UISettings_--_1_--dtor$1.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms_winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3_::call_unsigned_short_(__cdecl_)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3_const_&)__::_1_::dtor$2 @ 0x1802BEDE9 (_winrt--impl--factory_cache_entry_winrt--Windows--Devices--Haptics--KnownSimpleHapticsController.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor$21 @ 0x1802BFB45 (_SystemSettings--Personalization--TextInput_CopilotHWKeyAppPicker--Invoke_--_1_--dtor$21.c)
 *     _winrt::impl::call_factory_cast_unsigned_short_(__cdecl_)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3_const_&)_winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms_winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3__lambda_4ff4a781ca8a5dde66ca3f2b76d0c323____::_1_::dtor$0 @ 0x1802BFB57 (_winrt--impl--call_factory_cast_unsigned_short_(__cdecl_)(winrt--Windows--Devices--Haptics--IKno.c)
 *     _winrt::Windows::Foundation::Uri::Uri_::_1_::dtor$1 @ 0x1802BFEED (_winrt--Windows--Foundation--Uri--Uri_--_1_--dtor$1.c)
 *     _winrt::Windows::Devices::Haptics::InputHapticsManager::GetForCurrentThread_::_1_::dtor$1 @ 0x1802C0C78 (_winrt--Windows--Devices--Haptics--InputHapticsManager--GetForCurrentThread_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor$24 @ 0x1802C123B (_SystemSettings--Personalization--TextInput_CopilotHWKeyAppPicker--Invoke_--_1_--dtor$24.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$28 @ 0x1802C4CEE (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetAppsL_ea_1802C4CEE.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$61 @ 0x1802C4D2D (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetAppsL_ea_1802C4D2D.c)
 *     _SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize_::_1_::dtor$4 @ 0x1802C604B (_SystemSettings--Personalization--InputProfileAvailabilityManager--Initialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
