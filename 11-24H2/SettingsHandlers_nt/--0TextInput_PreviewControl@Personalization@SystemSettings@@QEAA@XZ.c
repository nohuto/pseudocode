/*
 * XREFs of ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ @ 0x1801BE388
 * Callers:
 *     ??$Make@VTextInput_PreviewControl@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_PreviewControl@Personalization@SystemSettings@@@12@XZ @ 0x1801BC610 (--$Make@VTextInput_PreviewControl@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180042548 (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180042740 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180059C2C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x180091E80 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180093F04 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800990FC (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801E8380 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
LPVOID *__fastcall SystemSettings::Personalization::TextInput_PreviewControl::TextInput_PreviewControl(LPVOID *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  SystemSettings::Personalization *v4; // rcx
  SystemSettings::Personalization *v5; // rcx
  int v6; // ebx
  bool IsAppLightTheme; // al
  char *v8; // rdx
  char *v9; // rax

  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 26);
  this[26] = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 30);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 34);
  *this = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26] = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CNoCallback'};
  this[30] = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CCallback'};
  this[34] = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  *((_BYTE *)this + 442) = 0;
  this[56] = 0LL;
  this[57] = 0LL;
  *((_OWORD *)this + 29) = 0LL;
  this[60] = 0LL;
  this[61] = (LPVOID)7;
  *((_WORD *)this + 232) = 0;
  this[62] = 0LL;
  this[63] = 0LL;
  this[64] = 0LL;
  SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(this + 56);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
    (__int64)(this + 26));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v2,
    (__int64)(this + 30));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v3,
    (__int64)(this + 34));
  if ( byte_1803FBCEC )
    v6 = *(_DWORD *)std::optional<unsigned long>::value((__int64)&dword_1803FBCE8);
  else
    v6 = !SystemSettings::Personalization::IsAppLightTheme(v4);
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v5);
  v8 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( !IsAppLightTheme )
    v8 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  v9 = &v8[144 * v6];
  *((_OWORD *)this + 19) = *(_OWORD *)v9;
  *((_OWORD *)this + 20) = *((_OWORD *)v9 + 1);
  *((_OWORD *)this + 21) = *((_OWORD *)v9 + 2);
  *((_OWORD *)this + 22) = *((_OWORD *)v9 + 3);
  *((_OWORD *)this + 23) = *((_OWORD *)v9 + 4);
  *((_OWORD *)this + 24) = *((_OWORD *)v9 + 5);
  *((_OWORD *)this + 25) = *((_OWORD *)v9 + 6);
  *((_OWORD *)this + 26) = *((_OWORD *)v9 + 7);
  *((_OWORD *)this + 27) = *((_OWORD *)v9 + 8);
  return this;
}
