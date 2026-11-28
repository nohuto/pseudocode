/*
 * XREFs of ??0TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@QEAA@XZ @ 0x1801711B0
 * Callers:
 *     ??$Make@VTextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@@12@XZ @ 0x18017003C (--$Make@VTextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@.c)
 * Callees:
 *     ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002474C (--0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180178170 (-Register@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettin.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::TextInput_CustomTheme_BackgroundPicture_ImageBrightness(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChooseFit::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 50;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Register(v2);
  return this;
}
