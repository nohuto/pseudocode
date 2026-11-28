/*
 * XREFs of ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008020C
 * Callers:
 *     ??$Make@VCInboxATPersistentRunStateSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInboxATPersistentRunStateSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800520D4 (--$Make@VCInboxATPersistentRunStateSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$Make@VCInboxATRunningStateSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInboxATRunningStateSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800521B8 (--$Make@VCInboxATRunningStateSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 *     ??0?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180052EC0 (--0-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E264 (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCNarratorHomeRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorHomeRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x18007408C (--$Make@VCNarratorHomeRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032E6C (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CInBoxATBoolStateSetting *__fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::CInBoxATBoolStateSetting(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_WORD *)this + 120) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  return this;
}
