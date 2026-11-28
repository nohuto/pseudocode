/*
 * XREFs of ??_E?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D8030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D7B88 (--1-$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISe.c)
 */

void *__fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::`vector deleting destructor'(
        void *Block,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
