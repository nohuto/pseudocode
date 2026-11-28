/*
 * XREFs of WfpAppTriggerPerformUpcall @ 0x1C016C9AC
 * Callers:
 *     WfpAppTriggerWorkQueueRoutine @ 0x1C016CAE0 (WfpAppTriggerWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 */

LONG __fastcall WfpAppTriggerPerformUpcall(_DWORD *a1)
{
  _DWORD *v1; // rbx
  char v2; // di
  int v3; // ecx
  int v4; // ebx
  LONG result; // eax
  __int128 v6; // [rsp+20h] [rbp-10h] BYREF
  _DWORD *v7; // [rsp+40h] [rbp+10h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+48h] [rbp+18h] BYREF

  v7 = a1;
  v1 = a1;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  v2 = 0;
  v6 = 0LL;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
  if ( bfeCallEnabled )
  {
    v2 = 1;
    v1 = v7;
    ++bfeCallCount;
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
  if ( v2 )
  {
    v3 = v1[2];
    if ( v3 )
      LODWORD(v6) = (v3 != 1) + 1;
    v4 = FwppVpnTriggerEventFire0(bfeSessionHandle, &v6);
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
    --bfeCallCount;
    if ( v4 >= 0 )
      vpnConnected = v7[2] <= 1u;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
  }
  WfpPoolFree((void **)&v7);
  result = _InterlockedExchangeAdd(&workItemRef, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&shutDownEvent, 0, 0);
  return result;
}
