/*
 * XREFs of ??0RenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D247C
 * Callers:
 *     ??$Make@VRenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801D1664 (--$Make@VRenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E204 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *__fastcall SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName::RenamePCNameToUserFriendlyName(
        SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *this)
{
  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  *(_QWORD *)this = &SystemSettings::ContinuumSetting::Description::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
