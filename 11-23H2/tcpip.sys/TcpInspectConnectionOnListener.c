/*
 * XREFs of TcpInspectConnectionOnListener
 * Callers:
 *     TcpListenerReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetSetSockAddr
 *     TcpCloseSynTcb
 *     TcpInitializeTimerSynTcb
 *     TcpInsertStandbySynTcb
 *     TcpListenerAddPendingConnection
 *     TcpListenerRemovePendingConnection
 */

__int64 __fastcall TcpInspectConnectionOnListener(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  ULONG_PTR v5; // rax
  int v6; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  ULONG_PTR v9; // [rsp+48h] [rbp-41h] BYREF
  int v10; // [rsp+50h] [rbp-39h]
  int v11; // [rsp+54h] [rbp-35h]
  sockaddr *v12; // [rsp+58h] [rbp-31h]
  sockaddr *v13; // [rsp+60h] [rbp-29h]
  int v14; // [rsp+68h] [rbp-21h]
  int v15; // [rsp+6Ch] [rbp-1Dh]
  sockaddr v16; // [rsp+70h] [rbp-19h] BYREF
  __int64 v17; // [rsp+80h] [rbp-9h]
  int v18; // [rsp+88h] [rbp-1h]
  sockaddr v19; // [rsp+90h] [rbp+7h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+17h]
  int v21; // [rsp+A8h] [rbp+1Fh]

  v2 = 0;
  v11 = 0;
  v17 = 0LL;
  v18 = 0;
  v20 = 0LL;
  v21 = 0;
  v15 = 0;
  v16 = 0LL;
  v19 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_DWORD *)(a2 + 64) = _InterlockedIncrement(&TcpInspectEventSerialNumber);
  if ( (int)TcpInsertStandbySynTcb(a2) < 0 )
  {
    TcpCloseSynTcb(a2, 0, 2u);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    return 0LL;
  }
  else
  {
    TcpInitializeTimerSynTcb(a2);
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL),
      *(_QWORD *)(a1 + 40) != *(_QWORD *)(a2 + 72),
      &v16,
      **(const IN_ADDR ***)(*(_QWORD *)(a2 + 80) + 16LL),
      *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL) + 8LL),
      *(_WORD *)(a2 + 132));
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL),
      *(_QWORD *)(a1 + 40) != *(_QWORD *)(a2 + 72),
      &v19,
      (const IN_ADDR *)(a2 + 112),
      *(SCOPE_ID *)(a2 + 128),
      *(_WORD *)(a2 + 134));
    v5 = *(_QWORD *)(a2 + 32);
    *(_BYTE *)(a2 + 138) |= 4u;
    v9 = v5;
    v10 = *(_DWORD *)(a2 + 64);
    v12 = &v16;
    v13 = &v19;
    v14 = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
    {
      ;
    }
    v6 = TcpListenerAddPendingConnection(a1, v9, v10);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v6 < 0 )
    {
      v14 = 2;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, ULONG_PTR *))(*(_QWORD *)(a1 + 208) + 16LL))(*(_QWORD *)(a1 + 216), &v9);
      if ( v14 == 2 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
        while ( *(_DWORD *)(a1 + 16) )
        {
          ;
        }
        TcpListenerRemovePendingConnection(a1, v9, v10);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    if ( *(_BYTE *)(a2 + 136) == 1 )
    {
      v2 = v14;
      if ( v14 == 2 )
      {
        *(_BYTE *)(a2 + 138) &= ~4u;
      }
    }
    return v2;
  }
}
