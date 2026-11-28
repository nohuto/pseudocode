/*
 * XREFs of ??_ECShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A7800
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A75B0 (--1CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CShareRegBoolWithFlushSetting *__fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareRegBoolWithFlushSetting::~CShareRegBoolWithFlushSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
