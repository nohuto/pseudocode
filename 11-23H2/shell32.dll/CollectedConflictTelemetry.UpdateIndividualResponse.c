/*
 * XREFs of ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 * Callers:
 *     ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 *     ?UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 * Callees:
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 */

void __fastcall CollectedConflictTelemetry::UpdateIndividualResponse(
        __int64 *a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5)
{
  __int64 v5; // rbx
  int updated; // eax
  __int64 v7; // r11

  if ( a2 < *((_DWORD *)a1 + 2) )
  {
    v5 = *a1;
    if ( *a1 )
    {
      updated = UpdateSingleConflictResponse(*(_DWORD *)(v5 + 12LL * a2), a3, a4, a5);
      *(_DWORD *)(v5 + 4 * v7) = updated;
    }
  }
}
