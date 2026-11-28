/*
 * XREFs of WfpVpnUninitNrptTriggerInternal @ 0x1C0170150
 * Callers:
 *     WfpVpnInitNrptTriggers @ 0x1C016F638 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C01702AC (WfpVpnUninitNrptTriggers.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C016FF1C (WfpVpnResetNrptTriggerInternal.c)
 *     WfpVpnStopNrptEventThread @ 0x1C01700D0 (WfpVpnStopNrptEventThread.c)
 */

void __fastcall WfpVpnUninitNrptTriggerInternal(char a1, volatile signed __int32 *a2, HANDLE a3)
{
  char v6; // r14
  __int64 v7; // rcx
  _BYTE *v8; // rbp
  _BYTE *v9; // rax
  volatile signed __int32 *v10; // rdi
  char *v11; // rbx
  struct _LOCK_STATE_EX v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  v6 = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v12);
  if ( a2 )
  {
    v13 = (__int64)a2;
    v10 = a2;
    v9 = a2;
    v8 = a2;
    v7 = (__int64)a2;
  }
  else
  {
    v7 = nrptTriggerContext;
    nrptTriggerContext = 0LL;
    v8 = (_BYTE *)v7;
    a3 = nrpEventThreadHandle;
    v9 = (_BYTE *)v7;
    nrpEventThreadHandle = 0LL;
    v10 = (volatile signed __int32 *)v7;
    v13 = v7;
    a2 = (volatile signed __int32 *)v7;
    if ( !v7 )
    {
      WfpReleaseFastWriteLock(&vpnTriggerLock, &v12);
      return;
    }
  }
  *((_BYTE *)a2 + 24) = 1;
  _InterlockedDecrement(v10 + 45);
  v9[208] = 0;
  if ( v8[176] )
  {
    if ( KeCancelTimer((PKTIMER)(v7 + 48)) )
    {
      _InterlockedExchangeAdd(v10 + 45, 0xFFFFFFFE);
      v8[176] = 0;
    }
    else
    {
      v6 = 1;
    }
  }
  v11 = (char *)v13;
  if ( !a1 )
    WfpVpnResetNrptTriggerInternal(v13);
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v12);
  if ( v6 )
    KeWaitForSingleObject(v11 + 184, Executive, 0, 0, 0LL);
  if ( a3 )
    WfpVpnStopNrptEventThread(a3, (__int64)v11);
  WfpPoolFree((void **)&v13);
}
