/*
 * XREFs of ??0TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@QEAA@XZ @ 0x1801CD768
 * Callers:
 *     ??$Make@VTextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@@12@XZ @ 0x1801CC574 (--$Make@VTextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180075BE0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D3B0C (-Register@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettin.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor(
        SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 27);
  *(_QWORD *)this = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::Personalization::TextInput_CustomTheme_BackgroundColor::`vftable';
  *((_BYTE *)this + 248) = 0;
  *((_DWORD *)this + 63) = 0xFFFFFF;
  *((_BYTE *)this + 260) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Register(
    v2,
    (char *)this + 216);
  return this;
}
