/*
 * XREFs of ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z @ 0x18036F650
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x180378238 (-_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@D.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180381CC8 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::DisplayInterrupt(
        struct DirectUI::Element **this,
        struct IOperationInterrupt *a2)
{
  struct DirectUI::Element **v2; // rdi
  int ElementForInterrupt; // ebx

  v2 = this - 3;
  ElementForInterrupt = COperationStatusTile::_CreateElementForInterrupt(
                          (COperationStatusTile *)(this - 3),
                          a2,
                          this + 43);
  if ( ElementForInterrupt >= 0 )
    COperationStatusTile::_SetStateMachineOperationTileEvent(v2, 1LL);
  return (unsigned int)ElementForInterrupt;
}
