/*
 * XREFs of ??_ECLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A41A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A3EC4 (--1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLocationSyncEnabledSetting2 *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::`vector deleting destructor'(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::CLocationSyncEnabledSetting2::~CLocationSyncEnabledSetting2(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
