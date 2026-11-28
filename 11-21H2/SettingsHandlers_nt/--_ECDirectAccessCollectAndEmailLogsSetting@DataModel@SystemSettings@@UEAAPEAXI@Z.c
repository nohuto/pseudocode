/*
 * XREFs of ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009FF30
 * Callers:
 *     ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@WPA@EAAPEAXI@Z @ 0x18009FF10 (--_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@WPA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18009FE68 (--1-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A1AC0 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *__fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *)((char *)this + 240));
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>(
    this,
    v4,
    v5,
    v6);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
