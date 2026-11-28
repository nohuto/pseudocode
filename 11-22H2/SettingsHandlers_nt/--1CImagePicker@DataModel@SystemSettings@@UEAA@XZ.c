/*
 * XREFs of ??1CImagePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B1794
 * Callers:
 *     ??1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B1714 (--1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B17E0 (--1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B1FF0 (--_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CBackgroundPicker__::_1_::dtor$3 @ 0x180273DE1 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CBackgroundPicker__--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CLockScreenBackgroundPicker::CLockScreenBackgroundPicker_::_1_::dtor$0 @ 0x180273F64 (_SystemSettings--DataModel--CLockScreenBackgroundPicker--CLockScreenBackgroundPicker_--_1_--dtor.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CImagePicker::~CImagePicker(SystemSettings::DataModel::CSettingBase *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CImagePicker::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
