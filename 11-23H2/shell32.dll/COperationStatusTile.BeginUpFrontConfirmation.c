/*
 * XREFs of ?BeginUpFrontConfirmation@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z
 */

__int64 __fastcall COperationStatusTile::BeginUpFrontConfirmation(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineUserEvent((__int64)this - 40, 3);
  return 0LL;
}
