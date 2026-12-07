/*
 * XREFs of ?get_IsEnabled@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::get_IsEnabled(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x15) == 5;
  return 0LL;
}
