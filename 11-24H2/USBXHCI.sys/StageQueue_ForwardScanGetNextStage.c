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
 *     Isoch_Transfer_CompleteStaleStages
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall StageQueue_ForwardScanGetNextStage(unsigned __int8 *a1)
{
  unsigned __int8 v1; // r8
  int v2; // edx
  __int64 v3; // r9

  v1 = a1[6];
  if ( !v1 )
  {
    return 0LL;
  }
  v2 = a1[5];
  v3 = v2 * (unsigned int)*a1;
  a1[6] = v1 - 1;
  a1[5] = (v2 + 1) % (unsigned int)a1[1];
  return &a1[v3 + 16];
}
