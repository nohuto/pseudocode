/*
 * XREFs of ??1CAccSPIBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DF29C
 * Callers:
 *     ??1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B5A34 (--1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C0A60 (--1CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C0AF4 (--1CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECAccSPIBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DF780 (--_ECAccSPIBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CKeyboardAidBooleanSetting::CKeyboardAidBooleanSetting_::_1_::dtor$0 @ 0x1802BA683 (_SystemSettings--DataModel--CKeyboardAidBooleanSetting--CKeyboardAidBooleanSetting_--_1_--dtor$0.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006DA7C (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::~CAccSPIBooleanSetting(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAccSPIBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::PenSettings::CDevicesPenEnableRipple::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
    (__int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
    (RTL_SRWLOCK *)(((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
