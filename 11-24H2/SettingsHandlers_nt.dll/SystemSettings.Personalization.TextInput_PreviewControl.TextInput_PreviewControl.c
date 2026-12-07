/*
 * XREFs of ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VTextInput_PreviewControl@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_PreviewControl@Personalization@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ
 */

// Hidden C++ exception states: #wind=5
LPVOID *__fastcall SystemSettings::Personalization::TextInput_PreviewControl::TextInput_PreviewControl(LPVOID *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  SystemSettings::Personalization *v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // rdx
  SystemSettings::Personalization *v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  unsigned int v12; // r9d
  bool IsAppLightTheme; // al
  char *v14; // rdx
  char *v15; // rax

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
  {
    v10 = *(_DWORD *)std::optional<unsigned long>::value((__int64)&dword_1803FBCE8);
  }
  else
  {
    v10 = !SystemSettings::Personalization::IsAppLightTheme(v5, v4, v6, v7);
  }
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v9, v8, v11, v12);
  v14 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( !IsAppLightTheme )
  {
    v14 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  }
  v15 = &v14[144 * v10];
  *((_OWORD *)this + 19) = *(_OWORD *)v15;
  *((_OWORD *)this + 20) = *((_OWORD *)v15 + 1);
  *((_OWORD *)this + 21) = *((_OWORD *)v15 + 2);
  *((_OWORD *)this + 22) = *((_OWORD *)v15 + 3);
  *((_OWORD *)this + 23) = *((_OWORD *)v15 + 4);
  *((_OWORD *)this + 24) = *((_OWORD *)v15 + 5);
  *((_OWORD *)this + 25) = *((_OWORD *)v15 + 6);
  *((_OWORD *)this + 26) = *((_OWORD *)v15 + 7);
  *((_OWORD *)this + 27) = *((_OWORD *)v15 + 8);
  return this;
}
