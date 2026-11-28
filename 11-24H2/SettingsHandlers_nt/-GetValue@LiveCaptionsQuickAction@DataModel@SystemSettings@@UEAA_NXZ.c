/*
 * XREFs of ?GetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA_NXZ @ 0x180098D50
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ @ 0x1800960E8 (-EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::GetValue(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this)
{
  SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this);
  return *((_BYTE *)this + 248);
}
