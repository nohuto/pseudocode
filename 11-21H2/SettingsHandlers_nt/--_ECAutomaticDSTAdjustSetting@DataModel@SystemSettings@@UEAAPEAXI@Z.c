/*
 * XREFs of ??_ECAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDE00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DD5E8 (--1CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting::~CAutomaticDSTAdjustSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
