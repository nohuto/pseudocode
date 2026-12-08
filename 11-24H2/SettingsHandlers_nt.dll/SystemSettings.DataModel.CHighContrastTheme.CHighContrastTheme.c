/*
 * XREFs of ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCHighContrastTheme@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastTheme@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme(RTL_SRWLOCK *this)
{
  int *v2; // rsi
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rbp
  DWORD SysColor; // eax

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(&this[27].Ptr);
  this->Ptr = &SystemSettings::DataModel::CHighContrastTheme::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  LODWORD(this[31].Ptr) = 0;
  this[32].Ptr = 0LL;
  this[33].Ptr = 0LL;
  this[34].Ptr = 0LL;
  LODWORD(this[43].Ptr) = 0;
  InitializeSRWLock(this + 44);
  LODWORD(this[45].Ptr) = 7;
  this[46].Ptr = 0LL;
  this[47].Ptr = 0LL;
  this[11].Ptr = &this[45];
  v2 = (int *)&unk_1803104C8;
  v3 = this + 35;
  v4 = 8LL;
  do
  {
    SysColor = GetSysColor(*v2);
    HIDWORD(v3->Ptr) = SysColor;
    LODWORD(v3->Ptr) = SysColor;
    v2 += 4;
    ++v3;
    --v4;
  }
  while ( v4 );
  return this;
}
