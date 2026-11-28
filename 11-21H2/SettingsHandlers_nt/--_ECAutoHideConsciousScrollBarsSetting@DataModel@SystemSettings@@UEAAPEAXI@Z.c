/*
 * XREFs of ??_ECAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004F1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18004ED1C (--1-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 */

SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *__fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>(
    this,
    a2,
    a3,
    a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
