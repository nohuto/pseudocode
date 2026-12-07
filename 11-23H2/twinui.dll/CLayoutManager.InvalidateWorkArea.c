/*
 * XREFs of ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z
 */

__int64 __fastcall CLayoutManager::InvalidateWorkArea(CLayoutManager *this, int a2)
{
  return CLayoutManager::_UpdateWorkArea((__int64)this - 80, a2);
}
