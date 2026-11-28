/*
 * XREFs of ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ @ 0x180160E3C
 * Callers:
 *     ??$Make@VTextInput_PreviewControl@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_PreviewControl@Personalization@SystemSettings@@@12@XZ @ 0x18015EB38 (--$Make@VTextInput_PreviewControl@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180053174 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010DB48 (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011EE7C (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x18016FAF0 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180183F7C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18018DC70 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
LPVOID *__fastcall SystemSettings::Personalization::TextInput_PreviewControl::TextInput_PreviewControl(LPVOID *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rcx
  SystemSettings::Personalization *v4; // rcx
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  bool IsAppLightTheme; // al
  char *v8; // rcx
  char *v9; // rax

  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  this[29] = 0LL;
  this[28] = this + 27;
  this[27] = this + 27;
  this[33] = 0LL;
  this[32] = this + 31;
  this[31] = this + 31;
  this[37] = 0LL;
  this[36] = this + 35;
  this[35] = this + 35;
  *this = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26] = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CNoCallback'};
  this[30] = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CCallback'};
  this[34] = &SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  this[56] = 0LL;
  this[57] = 0LL;
  this[58] = 0LL;
  this[60] = 0LL;
  this[61] = (LPVOID)7;
  *((_WORD *)this + 232) = 0;
  this[62] = 0LL;
  this[63] = 0LL;
  this[64] = 0LL;
  SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(this + 56);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    (char *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
    (__int64)(this + 26));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v2,
    (__int64)(this + 30));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v3,
    (__int64)(this + 34));
  if ( byte_18038971C )
    v5 = *(unsigned int *)std::optional<unsigned long>::value(&unk_180389718);
  else
    v5 = !SystemSettings::Personalization::IsAppLightTheme(v4);
  v6 = 18LL * (unsigned int)v5;
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme((SystemSettings::Personalization *)v5);
  v8 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( !IsAppLightTheme )
    v8 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  v9 = &v8[8 * v6];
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
