/*
 * XREFs of WfpVpnNrptTriggerHandlerThread @ 0x1C0160C70
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C015E668 (WfpIncrementTriggerCountAndQ.c)
 */

void __fastcall WfpVpnNrptTriggerHandlerThread(char *StartContext)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  bool v4; // zf
  char v5; // al
  _DWORD v6[16]; // [rsp+30h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+80h] [rbp+10h] BYREF
  _DWORD *v8; // [rsp+88h] [rbp+18h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  memset(v6, 0, sizeof(v6));
  v8 = 0LL;
  while ( 1 )
  {
    KeWaitForSingleObject(*((PVOID *)StartContext + 4), Executive, 0, 0, 0LL);
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v7);
    if ( StartContext[24] )
      break;
    nrptLookupTimestamp = MEMORY[0xFFFFF78000000008];
    if ( nrptRefCount )
    {
      if ( !vpnConnected && !WfpPoolAllocNonPaged(16LL, 0x6E707641u, (__int64 *)&v8) )
      {
        v8[2] = 1;
        if ( RoReferenceEx(&workItemRef) )
          NetioInsertWorkQueue(&appTriggerWorkQueue, v3);
        else
          WfpPoolFree((void **)&v8);
      }
    }
    else
    {
      nrptRefCount = 1;
      v6[0] = 7;
      WfpIncrementTriggerCountAndQ(v2, v6, 1);
    }
    v4 = StartContext[176] == 0;
    v5 = StartContext[209];
    StartContext[209] = 0;
    if ( v4 )
    {
      if ( RoReferenceEx((volatile signed __int32 *)StartContext + 45) )
      {
        KeSetTimer((PKTIMER)(StartContext + 48), nrptIdleTime, (PKDPC)(StartContext + 112));
        StartContext[176] = 1;
      }
    }
    else if ( v5 )
    {
      KeSetTimer((PKTIMER)(StartContext + 48), nrptIdleTime, (PKDPC)(StartContext + 112));
    }
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
}
