/*
 * XREFs of EtwpReleaseQueueEntry
 * Callers:
 *     EtwpDeleteRegistrationObject
 *     EtwpQueueNotification
 *     EtwpReceiveNotification
 *     EtwpRundownNotifications
 *     EtwpSendReplyDataBlock
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     PsReleaseProcessWakeCounter
 */

void __fastcall EtwpReleaseQueueEntry(char *P, int a2)
{
  __int64 v4; // rcx

  if ( (a2 & 2) != 0 )
  {
    ObfDereferenceObject(*((PVOID *)P + 4));
    v4 = *((_QWORD *)P + 5);
    if ( v4 )
    {
      PsReleaseProcessWakeCounter(v4, *((_QWORD *)P + 3));
    }
  }
  _m_prefetchw(P + 52);
  if ( (~a2 & _InterlockedAnd((volatile signed __int32 *)P + 13, ~a2)) == 0 )
  {
    ExFreePoolWithTag(P, 0);
  }
}
