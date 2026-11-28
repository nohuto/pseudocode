/*
 * XREFs of ??0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ @ 0x1801FB1AC
 * Callers:
 *     ??$Make@VCInputTouchPadEnableTouchPad@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadEnableTouchPad@Input@SystemSettings@@@12@XZ @ 0x1801F9CFC (--$Make@VCInputTouchPadEnableTouchPad@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180044248 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180093E2C (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801F8AB8 (-Register@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSett.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::CInputTouchPadEnableTouchPad(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(&this[26].Ptr);
  this->Ptr = &SystemSettings::Input::CInputTouchPadEnableTouchPad::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::Input::CInputTouchPadEnableTouchPad::`vftable';
  LOBYTE(this[30].Ptr) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Register(
    v2,
    (__int64)&this[26]);
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v3);
  return this;
}
