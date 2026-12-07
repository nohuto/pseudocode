/*
 * XREFs of ?CitpInvalidateAllWeakReferences@@YAXXZ
 * Callers:
 *     ?CitpResetTracking@@YAJXZ
 * Callees:
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpProcessInfoIsValid@@YA_NPEAU_CIT_PROCESS@@@Z
 */

void CitpInvalidateAllWeakReferences(void)
{
  __int64 i; // rbx
  __int64 v1; // rcx

  for ( i = gppiList; i; i = *(_QWORD *)(i + 376) )
  {
    if ( CitpProcessInfoIsValid(*(struct _CIT_PROCESS **)(i + 944)) )
    {
      *(_DWORD *)(v1 + 40) = 0;
      CitpInteractionSummaryDelete((struct _CIT_INTERACTION_SUMMARY **)(*(_QWORD *)(i + 944) + 32LL));
    }
  }
}
