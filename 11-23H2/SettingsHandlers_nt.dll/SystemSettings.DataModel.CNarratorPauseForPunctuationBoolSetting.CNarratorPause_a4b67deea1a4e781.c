/*
 * XREFs of ??0CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?Register@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *__fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::CNarratorPauseForPunctuationBoolSetting(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting((SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *)((char *)this + 32));
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 37) = (char *)this + 288;
  *((_QWORD *)this + 36) = (char *)this + 288;
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  *((_QWORD *)this + 35) = &SystemSettings::CDPDataModel::FixMsa::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Register(
    v2,
    (__int64)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    (char *)SystemSettings::DataModel::g_narratorVoicesSingleton,
    (__int64)this + 280);
  return this;
}
