/*
 * XREFs of ??1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A402C
 * Callers:
 *     ??_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A4220 (--_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__ @ 0x18024E3B0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__.c)
 * Callees:
 *     <none>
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
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
}
