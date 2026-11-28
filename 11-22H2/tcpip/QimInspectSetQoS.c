/*
 * XREFs of QimInspectSetQoS @ 0x1C0173368
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C00662C8 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C006F70C (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C009A2D0 (TcpSetSockOptListener.c)
 * Callees:
 *     EQoSDereferenceQoSFlow @ 0x1C00B79BC (EQoSDereferenceQoSFlow.c)
 *     EQoSCreateQoSFlow @ 0x1C0179F44 (EQoSCreateQoSFlow.c)
 *     EQoSDeleteQoSFlow @ 0x1C017A068 (EQoSDeleteQoSFlow.c)
 */

__int64 __fastcall QimInspectSetQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // ecx
  int v5; // r9d
  __int64 result; // rax
  __int64 Pool2; // rax
  __int64 *v8; // rdx
  __int64 v9; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v3 = a1 + 632;
  v4 = *(_DWORD *)(a1 + 648);
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 1) != 0 )
  {
    if ( (v4 & 0x200) != 0 )
    {
      v5 = 1;
    }
    else if ( (v4 & 0x400) != 0 )
    {
      v5 = 2;
    }
  }
  else if ( (v4 & 2) != 0 )
  {
    if ( (v4 & 0x200) != 0 )
    {
      v5 = 3;
    }
    else if ( (v4 & 0x400) != 0 )
    {
      v5 = 4;
    }
  }
  v11 = 0LL;
  result = EQoSCreateQoSFlow((unsigned int)&v11, a2, a3, v5, a2, a3);
  if ( (int)result >= 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    if ( !*(_QWORD *)(v3 + 24) )
    {
      Pool2 = ExAllocatePool2(64LL, 24LL, 1699959109LL);
      *(_QWORD *)(v3 + 24) = Pool2;
      if ( !Pool2 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDeleteQoSFlow(v11);
        return 3221225495LL;
      }
      *(_OWORD *)Pool2 = 0LL;
      *(_QWORD *)(Pool2 + 16) = 0LL;
    }
    v8 = *(__int64 **)(v3 + 24);
    v9 = *v8;
    *v8 = v11;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v9 )
      EQoSDereferenceQoSFlow(v9);
    return 0LL;
  }
  return result;
}
