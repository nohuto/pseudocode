/*
 * XREFs of ??1?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18006BFFC
 * Callers:
 *     _SystemSettings::DataModel::CMouseKeyRangeSetting::CMouseKeyRangeSetting_::_1_::dtor$0 @ 0x1802628FB (_SystemSettings--DataModel--CMouseKeyRangeSetting--CMouseKeyRangeSetting_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconListItem::CTrayIconListItem_::_1_::dtor$0 @ 0x180266A52 (_SystemSettings--NotificationsDataModel--CTrayIconListItem--CTrayIconListItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::~CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>(
        SystemSettings::DataModel::CSettingBase *a1)
{
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>(a1);
}
