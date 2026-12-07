/*
 * XREFs of ??1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::~CLocationSyncEnabledSingleton(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  v2 = *((_QWORD *)this + 21);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *((_QWORD *)this + 21) = 0LL;
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
