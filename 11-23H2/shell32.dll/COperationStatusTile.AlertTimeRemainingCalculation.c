/*
 * XREFs of ?AlertTimeRemainingCalculation@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z
 */

__int64 __fastcall COperationStatusTile::AlertTimeRemainingCalculation(COperationStatusTileProgressTimer **this)
{
  COperationStatusTileProgressTimer::_AlertTimer(this[20], 0);
  return 0LL;
}
