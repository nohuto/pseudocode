/*
 * XREFs of ?RemoveOperationTile@COperationStatusTile@@UEAAJXZ @ 0x1803FB090
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180404D1C (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::RemoveOperationTile(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((char *)this - 24, 0LL);
  if ( !*((_DWORD *)this + 48) )
    COperationStatusTile::_SetStateMachineOperationTileEvent((char *)this - 24, 4LL);
  return 0LL;
}
