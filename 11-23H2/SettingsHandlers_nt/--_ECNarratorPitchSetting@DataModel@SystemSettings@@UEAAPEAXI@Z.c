/*
 * XREFs of ??_ECNarratorPitchSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorPitchSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800776BC (--1CNarratorPitchSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CNarratorPitchSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorPitchSetting::~CNarratorPitchSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
