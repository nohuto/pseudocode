/*
 * XREFs of WfpVpnSetStateDisconnected
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     memset
 *     RoReferenceEx
 *     WfpAcquireFastWriteLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 */

__int64 __fastcall WfpVpnSetStateDisconnected(_QWORD *a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r8
  _DWORD v8[16]; // [rsp+20h] [rbp-40h] BYREF
  _LOCK_STATE_EX v9; // [rsp+80h] [rbp+20h] BYREF
  _DWORD *v10; // [rsp+90h] [rbp+30h] BYREF

  v10 = 0LL;
  v4 = 0;
  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  memset(v8, 0, sizeof(v8));
  *a1 = 0LL;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v9);
  vpnConnected = 0;
  if ( globalTriggerCount )
  {
    if ( a2 )
    {
      v5 = WfpPoolAllocNonPaged(0x10uLL, 'npvA', &v10);
      v4 = v5;
      if ( !v5 )
      {
        v10[2] = 0;
        if ( RoReferenceEx(&workItemRef) )
        {
          NetioInsertWorkQueue((__int64)&appTriggerWorkQueue, v6);
          v8[8] = globalTriggerCount;
          v8[0] = 11;
          FwppLogVpnEvent((__int64)v8);
        }
        else
        {
          WfpPoolFree((void **)&v10);
        }
      }
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v9);
  return v4;
}
