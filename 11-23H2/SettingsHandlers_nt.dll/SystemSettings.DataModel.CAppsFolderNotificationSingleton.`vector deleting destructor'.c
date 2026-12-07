/*
 * XREFs of ??_ECAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::CAppsFolderNotificationSingleton *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *((_QWORD *)this + 21) = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
