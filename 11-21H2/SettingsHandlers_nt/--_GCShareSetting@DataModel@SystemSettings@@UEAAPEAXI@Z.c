/*
 * XREFs of ??_GCShareSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A9C30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CShareSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A9A00 (--1CShareSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CShareSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CShareSetting::~CShareSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
