/*
 * XREFs of ??0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DD6DC
 * Callers:
 *     ?CreateInstance@CTimeSetAutoSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800DDCB0 (-CreateInstance@CTimeSetAutoSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISe.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x180053108 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CTimeSetAutoSetting *__fastcall SystemSettings::DataModel::CTimeSetAutoSetting::CTimeSetAutoSetting(
        SystemSettings::DataModel::CTimeSetAutoSetting *this)
{
  SystemSettings::DataModel::CTimeSetAutoSetting *result; // rax

  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::DataModel::CTimeSetAutoSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  result = this;
  *((_BYTE *)this + 240) = 0;
  *((_DWORD *)this + 46) = 2;
  return result;
}
