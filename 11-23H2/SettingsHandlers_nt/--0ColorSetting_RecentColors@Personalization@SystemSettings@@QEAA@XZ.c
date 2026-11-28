/*
 * XREFs of ??0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180121484
 * Callers:
 *     ??$Make@VColorSetting_RecentColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_RecentColors@Personalization@SystemSettings@@@12@XZ @ 0x180121340 (--$Make@VColorSetting_RecentColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180033C04 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011EE7C (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::ColorSetting_RecentColors *__fastcall SystemSettings::Personalization::ColorSetting_RecentColors::ColorSetting_RecentColors(
        SystemSettings::Personalization::ColorSetting_RecentColors *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_RecentColors::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::ColorSetting_RecentColors::`vftable';
  *((_OWORD *)this + 15) = 0LL;
  *((_OWORD *)this + 16) = 0LL;
  *((_OWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_BYTE *)this + 296) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v2,
    (__int64)this + 208);
  return this;
}
