/*
 * XREFs of ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x18058BA84
 * Callers:
 *     ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x180588510 (-OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLA.c)
 *     ?UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18058B4D4 (-UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_.c)
 * Callees:
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x18058BAD0 (-UpdateSingleConflictResponse@@YA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 */

void __fastcall CollectedConflictTelemetry::UpdateIndividualResponse(
        __int64 *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rbx
  int updated; // eax
  __int64 v7; // r11

  if ( a2 < *((_DWORD *)a1 + 2) )
  {
    v5 = *a1;
    if ( *a1 )
    {
      updated = UpdateSingleConflictResponse(*(unsigned int *)(v5 + 12LL * a2), a3, a4, a5);
      *(_DWORD *)(v5 + 4 * v7) = updated;
    }
  }
}
