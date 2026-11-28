/*
 * XREFs of ??_ECSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FE6C (--1CSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CSlowKeyBooleanSetting::~CSlowKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
