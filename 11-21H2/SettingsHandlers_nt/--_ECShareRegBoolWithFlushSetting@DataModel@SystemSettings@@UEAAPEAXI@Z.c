/*
 * XREFs of ??_ECShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A9BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A9958 (--1CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CShareRegBoolWithFlushSetting::~CShareRegBoolWithFlushSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
