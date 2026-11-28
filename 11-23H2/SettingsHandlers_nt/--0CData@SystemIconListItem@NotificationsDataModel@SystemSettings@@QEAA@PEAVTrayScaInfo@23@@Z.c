/*
 * XREFs of ??0CData@SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@23@@Z @ 0x1800B7910
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_PenWorkspace__ @ 0x180006010 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconLi.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_Touchpad__ @ 0x180006100 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Notifications_ea_180006100.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
    (*(void (__fastcall **)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
