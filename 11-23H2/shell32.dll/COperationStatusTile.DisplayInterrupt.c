/*
 * XREFs of ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z
 */

__int64 __fastcall COperationStatusTile::DisplayInterrupt(OperationTileHeader ***this, struct IOperationInterrupt *a2)
{
  OperationTileHeader ***v2; // rdi
  int ElementForInterrupt; // ebx

  v2 = this - 3;
  ElementForInterrupt = COperationStatusTile::_CreateElementForInterrupt(
                          (COperationStatusTile *)(this - 3),
                          a2,
                          this + 43);
  if ( ElementForInterrupt >= 0 )
  {
    COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)v2, 1);
  }
  return (unsigned int)ElementForInterrupt;
}
