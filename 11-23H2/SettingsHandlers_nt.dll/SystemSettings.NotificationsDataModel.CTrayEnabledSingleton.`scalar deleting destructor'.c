/*
 * XREFs of ??_GCTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
