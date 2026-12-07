/*
 * XREFs of PiUEventDereferenceEventEntry
 * Callers:
 *     PiUEventDequeuePendingEventWorker
 *     PiUEventNotifyUserMode
 *     PiUEventProcessEventWorker
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     KeSetEvent
 *     PiUEventFreeEventEntry
 */

__int64 __fastcall PiUEventDereferenceEventEntry(_QWORD *P)
{
  unsigned int v2; // edi

  ExAcquireFastMutex((PFAST_MUTEX)P[2]);
  v2 = --*((_DWORD *)P + 14);
  if ( *((_BYTE *)P + 68) && v2 == 1 )
  {
    KeSetEvent((PRKEVENT)P[3], 0, 0);
  }
  ExReleaseFastMutex((PFAST_MUTEX)P[2]);
  if ( !v2 )
  {
    PiUEventFreeEventEntry(P);
  }
  return v2;
}
