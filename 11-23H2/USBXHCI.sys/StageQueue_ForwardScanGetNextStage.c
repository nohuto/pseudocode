/*
 * XREFs of StageQueue_ForwardScanGetNextStage
 * Callers:
 *     Bulk_CompleteTransfers
 *     Bulk_FindStage
 *     Bulk_IsTransferEventLikelyDuplicate_Internal
 *     Bulk_ValidateStagePointer
 *     Isoch_CompleteStaleTransfers
 *     Isoch_CompleteTransfers
 *     Isoch_FindTrbMatch
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_Stage_Find
 *     Isoch_Transfer_CompleteStaleStages
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall StageQueue_ForwardScanGetNextStage(unsigned __int8 *a1)
{
  unsigned __int8 *v2; // r9
  unsigned __int8 v3; // cl
  int v4; // edx
  __int64 v5; // rax

  v2 = 0LL;
  v3 = a1[6];
  if ( v3 )
  {
    v4 = a1[5];
    v5 = v4 * (unsigned int)*a1;
    a1[6] = v3 - 1;
    v2 = &a1[v5 + 16];
    a1[5] = (v4 + 1) % (unsigned int)a1[1];
  }
  return v2;
}
