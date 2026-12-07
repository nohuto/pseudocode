/*
 * XREFs of ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z
 */

__int64 __fastcall CLayoutManager::PerformDelayedInitialization(CLayoutManager *this)
{
  return CLayoutManager::_UpdateWorkArea((__int64)this - 96, 0);
}
