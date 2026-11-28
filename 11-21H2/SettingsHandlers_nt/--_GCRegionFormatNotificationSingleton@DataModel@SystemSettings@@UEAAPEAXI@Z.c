/*
 * XREFs of ??_GCRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D8170
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18002040C (--1-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

SystemSettings::DataModel::CRegionFormatNotificationSingleton *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
