/*
 * XREFs of ??0CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800336FC
 * Callers:
 *     ??$Make@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@@12@XZ @ 0x18002D454 (--$Make@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032DF0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleModifyDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CBrailleModifyDeviceSetting(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this)
{
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 34) = 7LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_WORD *)this + 124) = 0;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 38) = 7LL;
  result = this;
  *((_QWORD *)this + 37) = 0LL;
  *((_WORD *)this + 140) = 0;
  return result;
}
