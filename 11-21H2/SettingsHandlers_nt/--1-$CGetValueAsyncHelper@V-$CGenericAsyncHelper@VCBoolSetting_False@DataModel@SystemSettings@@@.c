/*
 * XREFs of ??1?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18006BF00
 * Callers:
 *     _SystemSettings::DataModel::CMouseKeyRangeSetting::CMouseKeyRangeSetting_::_1_::dtor$0 @ 0x18023B966 (_SystemSettings--DataModel--CMouseKeyRangeSetting--CMouseKeyRangeSetting_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconListItem::SystemIconListItem_::_1_::dtor$0 @ 0x18023ED62 (_SystemSettings--NotificationsDataModel--SystemIconListItem--SystemIconListItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::~CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>(
           a1,
           a2,
           a3,
           a4);
}
