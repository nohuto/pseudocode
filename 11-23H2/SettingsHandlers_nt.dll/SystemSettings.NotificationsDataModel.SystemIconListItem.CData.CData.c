/*
 * XREFs of ??0CData@SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@23@@Z
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_PenWorkspace__
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_Touchpad__
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
SystemSettings::NotificationsDataModel::SystemIconListItem::CData *__fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::CData::CData(
        SystemSettings::NotificationsDataModel::SystemIconListItem::CData *this,
        struct SystemSettings::NotificationsDataModel::TrayScaInfo *a2)
{
  *(_DWORD *)this = 3;
  *((_QWORD *)this + 1) = SystemSettings::NotificationsDataModel::SystemIconListItem::CreateInstance;
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 4) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return this;
}
