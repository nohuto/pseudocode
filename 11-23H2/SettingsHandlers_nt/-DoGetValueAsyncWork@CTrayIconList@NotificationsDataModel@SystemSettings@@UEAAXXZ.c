/*
 * XREFs of ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800BB090
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x180068348 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BB178 (-EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  wil::details::runtime_init_wrapper *v2; // rcx
  int v3; // ebx

  v3 = RoInitialize(1LL);
  if ( v3 >= 0
    && (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton) >= 0 )
  {
    CoIncrementMTAUsage(this + 38);
    SystemSettings::NotificationsDataModel::CTrayIconListHelper::EnumerateTrayItems((SystemSettings::NotificationsDataModel::CTrayIconListHelper *)(this + 39));
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
