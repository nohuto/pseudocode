/*
 * XREFs of ??0LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@QEAA@XZ @ 0x18013E028
 * Callers:
 *     ?CreateInstance@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180142EB0 (-CreateInstance@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032DF0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetCustomizeButton *__fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::LockScreenWidgetCustomizeButton(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this)
{
  SystemSettings::Personalization::LockScreenWidgetCustomizeButton *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetCustomizeButton::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Personalization::LockScreenWidgetCustomizeButton::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::LockScreenWidgetCustomizeButton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::LockScreenWidgetCustomizeButton::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_BYTE *)this + 256) = 0;
  *((_QWORD *)this + 33) = 0LL;
  result = this;
  *((_QWORD *)this + 30) = 7LL;
  return result;
}
