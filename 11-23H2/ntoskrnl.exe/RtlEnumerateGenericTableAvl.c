/*
 * XREFs of RtlEnumerateGenericTableAvl
 * Callers:
 *     EtwpFreeKeyNameList
 *     PiDmObjectManagerPopulate
 *     PopPowerRequestStatsOnSleepstudySessionChange
 *     VfAvlDeleteAllTreeNodes
 *     VfAvlEnumerateNodes
 *     VfPtGenerateTraceInformation
 *     ViPtDeleteAvlTrees
 * Callees:
 *     RtlEnumerateGenericTableWithoutSplayingAvl
 */

PVOID __stdcall RtlEnumerateGenericTableAvl(PRTL_AVL_TABLE Table, BOOLEAN Restart)
{
  if ( Restart )
  {
    Table->RestartKey = 0LL;
  }
  return RtlEnumerateGenericTableWithoutSplayingAvl(Table, (PVOID *)&Table->RestartKey);
}
