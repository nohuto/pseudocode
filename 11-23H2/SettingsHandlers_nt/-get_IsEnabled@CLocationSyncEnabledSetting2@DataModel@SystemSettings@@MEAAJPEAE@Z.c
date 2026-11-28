/*
 * XREFs of ?get_IsEnabled@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801DE570
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801DC5BC (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::get_IsEnabled(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x15) == 5;
  return 0LL;
}
