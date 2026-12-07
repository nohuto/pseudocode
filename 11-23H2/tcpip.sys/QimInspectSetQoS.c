/*
 * XREFs of QimInspectSetQoS
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 *     UdpSetSockOptEndpoint
 * Callees:
 *     EQoSCreateQoSFlow
 *     EQoSDeleteQoSFlow
 *     EQoSDereferenceQoSFlow
 */

__int64 __fastcall QimInspectSetQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // ecx
  __int64 v5; // r9
  __int64 result; // rax
  _QWORD *Pool2; // rax
  __int64 v8; // rdx
  __int64 *v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v3 = a1 + 632;
  v4 = *(_DWORD *)(a1 + 648);
  v5 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 1) != 0 )
  {
    if ( (v4 & 0x200) != 0 )
    {
      v5 = 1LL;
    }
    else if ( (v4 & 0x400) != 0 )
    {
      v5 = 2LL;
    }
  }
  else if ( (v4 & 2) != 0 )
  {
    if ( (v4 & 0x200) != 0 )
    {
      v5 = 3LL;
    }
    else if ( (v4 & 0x400) != 0 )
    {
      v5 = 4LL;
    }
  }
  v13 = 0LL;
  result = EQoSCreateQoSFlow(&v13, a2, a3, v5, a2, a3);
  if ( (int)result >= 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
    {
      ;
    }
    if ( !*(_QWORD *)(v3 + 24) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
      *(_QWORD *)(v3 + 24) = Pool2;
      if ( !Pool2 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDeleteQoSFlow(v13, v8);
        return 3221225495LL;
      }
      *(_OWORD *)Pool2 = 0LL;
      Pool2[2] = 0LL;
    }
    v9 = *(__int64 **)(v3 + 24);
    v10 = *v9;
    *v9 = v13;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v10 )
    {
      EQoSDereferenceQoSFlow(v10, v11);
    }
    return 0LL;
  }
  return result;
}
