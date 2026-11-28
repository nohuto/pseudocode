/*
 * XREFs of ?GetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801A6040
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801A55E0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

bool __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::GetValue(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this)
{
  return (GetCurrentState() & 0x20) != 0;
}
