/*
 * XREFs of ??1CImagePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801831E8
 * Callers:
 *     ??1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x180183174 (--1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x180183274 (--1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180183A40 (--_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CBackgroundPicker__::_1_::dtor$3 @ 0x18024689E (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CBackgroundPicker__--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CLockScreenBackgroundPicker::CLockScreenBackgroundPicker_::_1_::dtor$0 @ 0x1802469C2 (_SystemSettings--DataModel--CLockScreenBackgroundPicker--CLockScreenBackgroundPicker_--_1_--dtor.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CImagePicker::~CImagePicker(
        SystemSettings::DataModel::CImagePicker *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CImagePicker::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5 = *((_QWORD *)this + 26);
  if ( v5 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    a2,
    a3,
    a4);
}
