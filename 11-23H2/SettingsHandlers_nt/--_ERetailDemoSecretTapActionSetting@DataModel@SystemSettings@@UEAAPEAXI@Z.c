/*
 * XREFs of ??_ERetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D9DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x180034450 (--1-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@.c)
 */

SystemSettings::DataModel::RetailDemoSecretTapActionSetting *__fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
