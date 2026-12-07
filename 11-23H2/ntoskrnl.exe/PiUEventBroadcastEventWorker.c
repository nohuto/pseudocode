/*
 * XREFs of PiUEventBroadcastEventWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExReleaseFastMutex
 *     MmGetSessionById
 *     ObfDereferenceObject
 *     PiUEventBroadcastHardwareProfilesChangedEvent
 *     PiUEventBroadcastPortsChangedEvent
 *     ZwUpdateWnfStateData
 */

void __fastcall PiUEventBroadcastEventWorker(PVOID P)
{
  char v2; // si
  char *v3; // rdi
  char v4; // bl
  int v5; // ecx
  unsigned int v6; // ecx
  const _WNF_STATE_NAME *v7; // rcx
  __int64 v8; // rcx
  int v9; // ecx
  unsigned int v10; // ecx
  _QWORD *SessionById; // rbx
  const _WNF_STATE_NAME *v12; // rcx
  int v13; // ecx
  SID ExplicitScope; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  do
  {
    ExAcquireFastMutex(&PiUEventBroadcastEventQueueLock);
    v3 = (char *)PiUEventBroadcastEventQueue;
    v4 = *((_BYTE *)PiUEventBroadcastEventQueue + 16);
    ExReleaseFastMutex(&PiUEventBroadcastEventQueueLock);
    if ( v4 )
    {
      v5 = *((_DWORD *)v3 + 5);
      if ( !v5 )
      {
        v6 = *((_DWORD *)v3 + 6);
        *(_DWORD *)&ExplicitScope.Revision = v6;
        if ( v6 == -1 )
        {
          v7 = &WNF_PNPA_DEVNODES_CHANGED;
LABEL_6:
          ZwUpdateWnfStateData(v7, 0LL, 0, 0LL, 0LL, 0, 0);
          goto LABEL_7;
        }
        SessionById = MmGetSessionById(v6);
        if ( !SessionById )
        {
          goto LABEL_7;
        }
        v12 = &WNF_PNPA_DEVNODES_CHANGED_SESSION;
        goto LABEL_18;
      }
      v9 = v5 - 1;
      if ( !v9 )
      {
        v10 = *((_DWORD *)v3 + 6);
        *(_DWORD *)&ExplicitScope.Revision = v10;
        if ( v10 == -1 )
        {
          v7 = (const _WNF_STATE_NAME *)&WNF_PNPA_VOLUMES_CHANGED;
          goto LABEL_6;
        }
        SessionById = MmGetSessionById(v10);
        if ( !SessionById )
        {
          goto LABEL_7;
        }
        v12 = (const _WNF_STATE_NAME *)&WNF_PNPA_VOLUMES_CHANGED_SESSION;
LABEL_18:
        ZwUpdateWnfStateData(v12, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
        ObfDereferenceObject(SessionById);
        goto LABEL_7;
      }
      v13 = v9 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          PiUEventBroadcastPortsChangedEvent(*((_DWORD *)v3 + 6), (__int128 *)(v3 + 28), (const wchar_t *)v3 + 22);
        }
      }
      else
      {
        PiUEventBroadcastHardwareProfilesChangedEvent(*((_DWORD *)v3 + 6), v3 + 28);
      }
    }
LABEL_7:
    ExAcquireFastMutex(&PiUEventBroadcastEventQueueLock);
    if ( *((PVOID **)PiUEventBroadcastEventQueue + 1) != &PiUEventBroadcastEventQueue
      || (v8 = *(_QWORD *)PiUEventBroadcastEventQueue,
          *(PVOID *)(*(_QWORD *)PiUEventBroadcastEventQueue + 8LL) != PiUEventBroadcastEventQueue) )
    {
      __fastfail(3u);
    }
    PiUEventBroadcastEventQueue = *(PVOID *)PiUEventBroadcastEventQueue;
    *(_QWORD *)(v8 + 8) = &PiUEventBroadcastEventQueue;
    if ( PiUEventBroadcastEventQueue == &PiUEventBroadcastEventQueue )
    {
      v2 = 1;
    }
    ExReleaseFastMutex(&PiUEventBroadcastEventQueueLock);
    ExFreePoolWithTag(v3, 'YpnP');
  }
  while ( !v2 );
  ExFreePoolWithTag(P, 'YpnP');
}
