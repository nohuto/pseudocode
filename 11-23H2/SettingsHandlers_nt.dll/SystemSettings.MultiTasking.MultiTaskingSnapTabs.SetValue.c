/*
 * XREFs of ?SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSnapTabsState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z
 */

// attributes: thunk
__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapTabs::SetValue(
        SystemSettings::MultiTasking::AeroSnapSingleton *this,
        char a2)
{
  return SystemSettings::MultiTasking::AeroSnapSingleton::SetSnapTabsState(this, a2);
}
