/*
 * XREFs of ?RemoveOperationTile@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z
 */

__int64 __fastcall COperationStatusTile::RemoveOperationTile(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this - 24, 0);
  if ( !*((_DWORD *)this + 48) )
  {
    COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this - 24, 4);
  }
  return 0LL;
}
