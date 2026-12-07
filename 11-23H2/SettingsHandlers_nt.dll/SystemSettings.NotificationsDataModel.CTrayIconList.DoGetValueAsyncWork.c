/*
 * XREFs of ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  wil::details::runtime_init_wrapper *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8

  v3 = RoInitialize(1LL);
  if ( v3 >= 0
    && (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton) >= 0 )
  {
    CoIncrementMTAUsage(this + 38);
    SystemSettings::NotificationsDataModel::CTrayIconListHelper::EnumerateTrayItems(
      (SystemSettings::NotificationsDataModel::CTrayIconListHelper *)(this + 39),
      v4,
      v5);
  }
  if ( v3 >= 0 )
  {
    RoUninitialize(v2);
  }
}
