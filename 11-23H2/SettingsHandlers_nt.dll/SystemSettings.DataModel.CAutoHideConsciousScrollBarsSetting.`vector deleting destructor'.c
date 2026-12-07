/*
 * XREFs of ??_ECAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *__fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        char a2)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
