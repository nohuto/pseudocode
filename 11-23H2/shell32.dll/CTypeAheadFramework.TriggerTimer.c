/*
 * XREFs of ?TriggerTimer@CTypeAheadFramework@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z
 */

__int64 __fastcall CTypeAheadFramework::TriggerTimer(HWND *this)
{
  return CTypeAheadFramework::s_OnTimer(this[35], 1LL);
}
