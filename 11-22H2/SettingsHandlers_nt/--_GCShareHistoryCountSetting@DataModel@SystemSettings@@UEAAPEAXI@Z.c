/*
 * XREFs of ??_GCShareHistoryCountSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A77C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CShareHistoryCountSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A74F0 (--1CShareHistoryCountSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CShareHistoryCountSetting *__fastcall SystemSettings::DataModel::CShareHistoryCountSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareHistoryCountSetting::~CShareHistoryCountSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
