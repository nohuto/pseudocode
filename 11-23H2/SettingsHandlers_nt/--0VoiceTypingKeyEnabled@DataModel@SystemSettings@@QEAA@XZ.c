/*
 * XREFs of ??0VoiceTypingKeyEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BF0EC
 * Callers:
 *     ?CreateInstance@VoiceTypingKeyEnabled@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BF490 (-CreateInstance@VoiceTypingKeyEnabled@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032E6C (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InitializePolicyValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BF6C8 (-InitializePolicyValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@AEAAXXZ.c)
 */

SystemSettings::DataModel::VoiceTypingKeyEnabled *__fastcall SystemSettings::DataModel::VoiceTypingKeyEnabled::VoiceTypingKeyEnabled(
        SystemSettings::DataModel::VoiceTypingKeyEnabled *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *((_WORD *)this + 104) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::VoiceTypingKeyEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::VoiceTypingKeyEnabled::InitializePolicyValue(this);
  return this;
}
