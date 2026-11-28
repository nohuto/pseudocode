/*
 * XREFs of ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B720
 * Callers:
 *     _SystemSettings::DataModel::CLocationSyncEnabledSetting2::CLocationSyncEnabledSetting2_::_1_::dtor$0 @ 0x1802AE83C (_SystemSettings--DataModel--CLocationSyncEnabledSetting2--CLocationSyncEnabledSetting2_--_1_--dt.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CLanguageHandWritingRecognizeItalicsSupport_::_1_::dtor$0 @ 0x1802B7743 (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--CLanguageHandWritingRec.c)
 *     _SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::MutiTaskingAeroShakeEnabled_::_1_::dtor$0 @ 0x1802B97E8 (_SystemSettings--MultiTasking--MutiTaskingAeroShakeEnabled--MutiTaskingAeroShakeEnabled_--_1_--d.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::ContinuumSetting::WDIWarning__::_1_::dtor$3 @ 0x1802BA0F8 (_Microsoft--WRL--Details--Make_SystemSettings--ContinuumSetting--WDIWarning__--_1_--dtor$3.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CDevicesRadialControllerGlobalToolSlot_::_1_::dtor$0 @ 0x1802BC503 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolSlot--CDevicesRadia.c)
 *     _SystemSettings::ShellMode::ShellModeToggle::ShellModeToggle_::_1_::dtor$0 @ 0x1802BC552 (_SystemSettings--ShellMode--ShellModeToggle--ShellModeToggle_--_1_--dtor$0.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::RemoteDesktopRDPHandler_::_1_::dtor$0 @ 0x1802BCA91 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--RemoteDesktopRDPHandler_--_1_--.c)
 *     _SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview_::_1_::dtor$0 @ 0x1802BF8B7 (_SystemSettings--Personalization--CLockScreenPreview--CLockScreenPreview_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::TextInput_CopilotHardwareKeyboardChoice_::_1_::dtor$0 @ 0x1802C4856 (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--TextInput_CopilotHard.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::VirtualDesktops::TaskbarFilter__::_1_::dtor$3 @ 0x1802C6AF2 (_Microsoft--WRL--Details--Make_SystemSettings--VirtualDesktops--TaskbarFilter__--_1_--dtor$3.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::RemoteDesktopNLAHandler_::_1_::dtor$0 @ 0x1802C8002 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--RemoteDesktopNLAHandler_--_1_--.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(
        SystemSettings::DataModel::CRegBoolSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
