/*
 * XREFs of ??1CSlideshowFolder@Personalization@SystemSettings@@UEAA@XZ @ 0x1801EE890
 * Callers:
 *     ??_ECSlideshowFolder@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801EE900 (--_ECSlideshowFolder@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x1801DE7BC (--_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowFolder::~CSlideshowFolder(
        SystemSettings::Personalization::CSlideshowFolder *this)
{
  LPITEMIDLIST *v2; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowFolder::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Personalization::CSlideshowFolder::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CSlideshowFolder::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowFolder::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (LPITEMIDLIST *)*((_QWORD *)this + 28);
  if ( v2 )
    SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(v2);
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
