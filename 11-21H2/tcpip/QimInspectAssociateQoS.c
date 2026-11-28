/*
 * XREFs of QimInspectAssociateQoS @ 0x1C0164E40
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C0055424 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A231C (TcpSetSockOptListener.c)
 * Callees:
 *     QimIsEndpointQoSContextEmpty @ 0x1C01650E0 (QimIsEndpointQoSContextEmpty.c)
 *     EQoSDereferenceQoSFlow @ 0x1C016C0A4 (EQoSDereferenceQoSFlow.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x1C016C3FC (EQoSValidateAndReferenceQoSFlow.c)
 */

__int64 __fastcall QimInspectAssociateQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rsi
  void *v9; // r9
  __int64 *PoolWithTag; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a3 || (result = EQoSValidateAndReferenceQoSFlow(a2, a3, &v12), (int)result >= 0) )
  {
    v5 = a1 + 632;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    v6 = *(__int64 **)(v5 + 24);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0LL;
    v8 = v12;
    if ( v12 )
    {
      if ( !v6 )
      {
        PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
        v6 = PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          EQoSDereferenceQoSFlow(v8);
          return 3221225495LL;
        }
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
        *(_QWORD *)(v5 + 24) = PoolWithTag;
      }
      *v6 = v8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v7 )
        return 0LL;
    }
    else
    {
      if ( !v7 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 0LL;
      }
      *v6 = 0LL;
      if ( (unsigned __int8)QimIsEndpointQoSContextEmpty(v5) )
      {
        *(_QWORD *)(v5 + 24) = 0LL;
        ExFreePoolWithTag(v9, 0x65535145u);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    EQoSDereferenceQoSFlow(v7);
    return 0LL;
  }
  return result;
}
