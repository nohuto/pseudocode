/*
 * XREFs of ?HandleNotification@ColorFilteringSettingState@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshFromRegistry@ColorFilteringSettingState@DataModel@SystemSettings@@AEAAX_N@Z
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 2 )
  {
    SystemSettings::DataModel::ColorFilteringSettingState::RefreshFromRegistry(
      (SystemSettings::DataModel::ColorFilteringSettingState *)(a1 - 232),
      1);
  }
}
