/*
 * XREFs of ??_GCShareHistoryCountSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A9BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CShareHistoryCountSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A9868 (--1CShareHistoryCountSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CShareHistoryCountSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CShareHistoryCountSetting::~CShareHistoryCountSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
