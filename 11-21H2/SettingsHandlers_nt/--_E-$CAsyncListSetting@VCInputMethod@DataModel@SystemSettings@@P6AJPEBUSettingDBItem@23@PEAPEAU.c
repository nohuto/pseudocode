/*
 * XREFs of ??_E?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B85C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B8344 (--1-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUI.c)
 */

void *__fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::`vector deleting destructor'(
        void *Block,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
