/*
 * XREFs of TpReleaseCleanupGroup
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 *     TppRaiseInvalidParameter
 */

void TpReleaseCleanupGroup(PTP_CLEANUP_GROUP CleanupGroup)
{
  if ( !CleanupGroup )
  {
    goto LABEL_7;
  }
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return;
  }
  if ( _InterlockedExchange((volatile __int32 *)CleanupGroup + 1, 1) )
  {
LABEL_7:
    TppRaiseInvalidParameter();
    return;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)CleanupGroup, 0xFFFFFFFF) == 1 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag, CleanupGroup);
  }
}
