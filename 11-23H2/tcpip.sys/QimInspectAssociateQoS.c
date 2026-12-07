/*
 * XREFs of QimInspectAssociateQoS
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 *     UdpSetSockOptEndpoint
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSValidateAndReferenceQoSFlow
 *     QimIsEndpointQoSContextEmpty
 */

__int64 __fastcall QimInspectAssociateQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rsi
  void *v9; // r9
  __int64 v10; // rdx
  __int64 *Pool2; // rax
  __int64 v12; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a3
    || (result = EQoSValidateAndReferenceQoSFlow(a2, a3, &v14, a2, (__int64)LockHandle.LockQueue.Next), (int)result >= 0) )
  {
    v5 = a1 + 632;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
    {
      ;
    }
    v6 = *(__int64 **)(v5 + 24);
    if ( v6 )
    {
      v7 = *v6;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = v14;
    if ( v14 )
    {
      if ( !v6 )
      {
        Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
        v6 = Pool2;
        if ( !Pool2 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          EQoSDereferenceQoSFlow(v8, v12);
          return 3221225495LL;
        }
        Pool2[1] = 0LL;
        Pool2[2] = 0LL;
        *(_QWORD *)(v5 + 24) = Pool2;
      }
      *v6 = v8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v7 )
      {
        return 0LL;
      }
    }
    else
    {
      if ( !v7 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 0LL;
      }
      *v6 = 0LL;
      if ( QimIsEndpointQoSContextEmpty(v5) )
      {
        *(_QWORD *)(v5 + 24) = 0LL;
        ExFreePoolWithTag(v9, 'eSQE');
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    EQoSDereferenceQoSFlow(v7, v10);
    return 0LL;
  }
  return result;
}
