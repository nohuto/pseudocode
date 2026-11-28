/*
 * XREFs of ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A30B4
 * Callers:
 *     ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800A3124 (--0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VColorFilteringSetti.c)
 *     ??$Make@VCKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C0224 (--$Make@VCKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??$Make@VCInBoxATRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInBoxATRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C2CBC (--$Make@VCInBoxATRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VCMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C3000 (--$Make@VCMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$Make@VCMagnifierTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierTrackingSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C3298 (--$Make@VCMagnifierTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??0CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C4FC4 (--0CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C5300 (--0CMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800CEDF4 (--$Make@VCNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VCNarratorScriptingRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorScriptingRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800CF6B8 (--$Make@VCNarratorScriptingRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??0CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D0430 (--0CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D05C0 (--0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ScreenTintActiveSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800D8B98 (--0ScreenTintActiveSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VScreenTintSettingState@.c)
 * Callees:
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DEEBC (--0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CInBoxATRegBoolSetting *__fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::CInBoxATBoolStateSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorScriptingRegBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  return this;
}
