/*
 * XREFs of _SystemSettings::NotificationsDataModel::SystemIconListItem::SystemIconListItem_::_1_::dtor$0 @ 0x18023ED62
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::SystemIconListItem_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::~CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>(
           *(_QWORD **)(a2 + 48),
           a2,
           a3,
           a4);
}
