/*
 * XREFs of ??_GCTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180061090
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@EEAAXXZ @ 0x180064770 (-_Destroy@-$_Ref_count_obj2@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180024A1C (--1-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 */

SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
