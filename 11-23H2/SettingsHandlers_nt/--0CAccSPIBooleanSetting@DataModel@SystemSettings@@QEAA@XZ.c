/*
 * XREFs of ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006BBFC
 * Callers:
 *     ??0CMouseKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006BC84 (--0CMouseKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCKeyboardAidBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardAidBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006F2DC (--$Make@VCKeyboardAidBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F77C (--0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032E6C (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CAccSPIBooleanSetting *__fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::CAccSPIBooleanSetting(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CAccSPIBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_OWORD *)this + 13) = 0LL;
  *((_OWORD *)this + 14) = 0LL;
  *((_OWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = 0;
  return this;
}
