/*
 * XREFs of ?SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapTabs::SetValue(
        SystemSettings::MultiTasking::AeroSnapSingleton *this,
        char a2)
{
  return SystemSettings::MultiTasking::AeroSnapSingleton::SetSnapTabsState(this, a2);
}
