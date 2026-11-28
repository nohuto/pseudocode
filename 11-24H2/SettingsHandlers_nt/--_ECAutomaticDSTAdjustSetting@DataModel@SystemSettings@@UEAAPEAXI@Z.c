/*
 * XREFs of ??_ECAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180132E10 (--1CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
