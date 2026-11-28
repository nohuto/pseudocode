/*
 * XREFs of ??1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FFBC
 * Callers:
 *     ??_ELockScreenWidgetsList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141640 (--_ELockScreenWidgetsList@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015268C (-Unregister@-$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataM.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x18018C2CC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::~LockScreenWidgetsList(
        SystemSettings::Personalization::LockScreenWidgetsList *this)
{
  unsigned __int64 v2; // rbx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetsList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (unsigned __int64)this + 232;
  *((_QWORD *)this + 29) = &SystemSettings::Personalization::LockScreenWidgetsList::`vftable';
  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Unregister(
    Instance,
    v2 & -(__int64)(this != 0LL));
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)this + 34);
  SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
