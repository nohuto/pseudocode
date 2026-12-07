/*
 * XREFs of PiUEventNotifyClient
 * Callers:
 *     PiUEventNotifyDeviceInstanceChange
 *     PiUEventNotifyDeviceInstancePropertyChange
 *     PiUEventNotifyDeviceInterfaceChange
 *     PiUEventNotifyTargetDeviceChange
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExReleaseFastMutex
 *     PiUEventDequeuePendingEventWorker
 *     PiUEventIsClientStuck
 *     PiUEventNotifyClientPendingEvent
 *     PiUEventQueuePendingEvent
 *     PiUEventReferenceEventEntry
 */

__int64 __fastcall PiUEventNotifyClient(__int64 a1, __int64 a2)
{
  int v4; // edi
  char v5; // si
  _QWORD *Pool2; // rsi

  v4 = 0;
  v5 = 0;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 16));
  if ( *(_BYTE *)(a2 + 140) )
  {
    if ( !PiUEventIsClientStuck(a2) )
    {
      goto LABEL_3;
    }
    ++*(_DWORD *)(a2 + 136);
  }
  v5 = 1;
LABEL_3:
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 16));
  if ( !v5 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'YpnP');
    if ( Pool2 )
    {
      PiUEventReferenceEventEntry(a1);
      Pool2[3] = a1;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 16));
      v4 = PiUEventQueuePendingEvent(a2, Pool2);
      if ( v4 >= 0
        || (PiUEventDequeuePendingEventWorker(a2, *(_QWORD **)(a2 + 112), 0),
            ++*(_DWORD *)(a2 + 136),
            v4 = PiUEventQueuePendingEvent(a2, Pool2),
            v4 >= 0) )
      {
        Pool2[2] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 16));
        PiUEventNotifyClientPendingEvent(a2);
      }
      else
      {
        ++*(_DWORD *)(a2 + 136);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 16));
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v4;
}
