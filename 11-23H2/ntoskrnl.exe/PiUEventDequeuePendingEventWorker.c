/*
 * XREFs of PiUEventDequeuePendingEventWorker
 * Callers:
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventHandleGetEvent
 *     PiUEventHandleVetoEvent
 *     PiUEventNotifyClient
 * Callees:
 *     ExFreePoolWithTag
 *     PiUEventDereferenceEventEntry
 */

void __fastcall PiUEventDequeuePendingEventWorker(__int64 a1, _QWORD *a2, char a3)
{
  _QWORD **v4; // rdx
  void **v5; // rax

  v4 = (_QWORD **)*a2;
  if ( v4[1] != a2 || (v5 = (void **)a2[1], *v5 != a2) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  if ( !a3 )
  {
    --*(_DWORD *)(a1 + 128);
  }
  PiUEventDereferenceEventEntry((_QWORD *)a2[3]);
  ExFreePoolWithTag(a2, 'YpnP');
}
