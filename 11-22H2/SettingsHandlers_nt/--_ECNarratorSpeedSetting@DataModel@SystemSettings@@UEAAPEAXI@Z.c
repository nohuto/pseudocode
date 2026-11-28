/*
 * XREFs of ??_ECNarratorSpeedSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180078020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorSpeedSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800778B8 (--1CNarratorSpeedSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CNarratorSpeedSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorSpeedSetting::~CNarratorSpeedSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
