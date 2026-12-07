/*
 * XREFs of ?UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z
 * Callees:
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 */

void __fastcall CollectedConflictTelemetry::UpdateCombinedResponse(__int64 a1, int a2, int a3)
{
  unsigned int i; // ebx

  for ( i = 0; i < *(_DWORD *)(a1 + 8); ++i )
  {
    CollectedConflictTelemetry::UpdateIndividualResponse((__int64 *)a1, i, a2, a3, 0);
  }
}
