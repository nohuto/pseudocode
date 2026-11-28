/*
 * XREFs of ??1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ @ 0x1802335C8
 * Callers:
 *     ??_ECLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180233870 (--_ECLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006DA7C (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1802345EC (-GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::~CLocationSyncEnabledSetting2(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  struct SystemSettings::DataModel::LocationSyncEnabledSingleton *Instance; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CLocationSyncEnabledSetting2::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (unsigned __int64)this + 208;
  *((_QWORD *)this + 26) = &SystemSettings::MultiTasking::MultiTaskingSgUpdate::`vftable';
  v3 = (unsigned __int64)this + 240;
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CLocationSyncEnabledSetting2::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  Instance = SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
    (__int64)Instance,
    (RTL_SRWLOCK *)(v3 & -(__int64)(this != 0LL)));
  if ( *((_BYTE *)this + 272) )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      *(_QWORD *)(*((_QWORD *)this + 11) + 32LL),
      (RTL_SRWLOCK *)(v2 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
