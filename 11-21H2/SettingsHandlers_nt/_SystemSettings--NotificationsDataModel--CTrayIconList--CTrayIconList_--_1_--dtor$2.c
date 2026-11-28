/*
 * XREFs of _SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList_::_1_::dtor$2 @ 0x18023ED50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>(*(_QWORD *)(a2 + 128));
}
