/*
 * XREFs of ??_ECAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D8B80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D83F8 (--1CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutomaticDSTAdjustSetting *__fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting::~CAutomaticDSTAdjustSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
