/*
 * XREFs of ??_GCSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FF14 (--1CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CSlowKeysDwordRangeSetting::~CSlowKeysDwordRangeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
