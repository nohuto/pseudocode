/*
 * XREFs of ??_GCShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A7780
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A7468 (--1CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CShareClearAndFlushSetting *__fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareClearAndFlushSetting::~CShareClearAndFlushSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
