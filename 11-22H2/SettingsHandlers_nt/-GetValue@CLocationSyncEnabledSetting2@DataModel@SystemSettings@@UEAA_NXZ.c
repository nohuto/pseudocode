/*
 * XREFs of ?GetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801DCDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801DC5BC (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

bool __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::GetValue(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this)
{
  return (GetCurrentState() & 0x20) != 0;
}
