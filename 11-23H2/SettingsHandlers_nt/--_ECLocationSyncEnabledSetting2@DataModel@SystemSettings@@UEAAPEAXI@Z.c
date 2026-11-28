/*
 * XREFs of ??_ECLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801DB560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DB300 (--1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLocationSyncEnabledSetting2::~CLocationSyncEnabledSetting2(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
