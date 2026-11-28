/*
 * XREFs of ?TriggerTimer@CTypeAheadFramework@@UEAAJXZ @ 0x180635F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::TriggerTimer(HWND *this)
{
  return CTypeAheadFramework::s_OnTimer(this[35], 1uLL);
}
