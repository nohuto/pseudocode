/*
 * XREFs of ??0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z
 * Callers:
 *     ??$Make@VColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@@12@XZ
 *     ??0ColorSetting_ColorPrevalence@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_EnableTransparency@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::Personalization::CBoolSetting_UseSingleton *__fastcall SystemSettings::Personalization::CBoolSetting_UseSingleton::CBoolSetting_UseSingleton(
        SystemSettings::Personalization::CBoolSetting_UseSingleton *this,
        int (*a2)(unsigned __int8 *),
        int (*a3)(unsigned __int8))
{
  SystemSettings::Personalization::CBoolSetting_UseSingleton *result; // rax

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 26) = a2;
  *(_QWORD *)this = &SystemSettings::Personalization::CBoolSetting_UseSingleton::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  result = this;
  *((_QWORD *)this + 27) = a3;
  return result;
}
