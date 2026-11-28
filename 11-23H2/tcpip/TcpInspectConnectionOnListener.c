/*
 * XREFs of TcpInspectConnectionOnListener @ 0x1C009A1C4
 * Callers:
 *     TcpListenerReceive @ 0x1C00A4E40 (TcpListenerReceive.c)
 * Callees:
 *     TcpListenerAddPendingConnection @ 0x1C009A3AC (TcpListenerAddPendingConnection.c)
 *     TcpInsertStandbySynTcb @ 0x1C009A434 (TcpInsertStandbySynTcb.c)
 *     TcpInitializeTimerSynTcb @ 0x1C009A550 (TcpInitializeTimerSynTcb.c)
 *     TcpListenerRemovePendingConnection @ 0x1C00A00D8 (TcpListenerRemovePendingConnection.c)
 *     InetSetSockAddr @ 0x1C00AC538 (InetSetSockAddr.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     TcpCloseSynTcb @ 0x1C014F080 (TcpCloseSynTcb.c)
 */

__int64 __fastcall TcpInspectConnectionOnListener(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rax
  int v10; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  __int64 v13; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-39h]
  int v15; // [rsp+54h] [rbp-35h]
  __int128 *v16; // [rsp+58h] [rbp-31h]
  __int128 *v17; // [rsp+60h] [rbp-29h]
  int v18; // [rsp+68h] [rbp-21h]
  int v19; // [rsp+6Ch] [rbp-1Dh]
  __int128 v20; // [rsp+70h] [rbp-19h] BYREF
  __int64 v21; // [rsp+80h] [rbp-9h]
  int v22; // [rsp+88h] [rbp-1h]
  __int128 v23; // [rsp+90h] [rbp+7h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+17h]
  int v25; // [rsp+A8h] [rbp+1Fh]

  v2 = 0;
  v15 = 0;
  v21 = 0LL;
  v22 = 0;
  v24 = 0LL;
  v25 = 0;
  v19 = 0;
  v20 = 0LL;
  v23 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_DWORD *)(a2 + 64) = _InterlockedIncrement(&TcpInspectEventSerialNumber);
  if ( (int)TcpInsertStandbySynTcb(a2) < 0 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    return 0LL;
  }
  else
  {
    TcpInitializeTimerSynTcb(a2);
    v5 = *(_QWORD *)(a1 + 40);
    LOBYTE(v6) = v5 != *(_QWORD *)(a2 + 72);
    InetSetSockAddr(
      *(unsigned __int16 *)(v5 + 24),
      v6,
      (unsigned int)&v20,
      **(_QWORD **)(*(_QWORD *)(a2 + 80) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL) + 8LL),
      *(_WORD *)(a2 + 132));
    v7 = *(_QWORD *)(a1 + 40);
    LOBYTE(v8) = v7 != *(_QWORD *)(a2 + 72);
    InetSetSockAddr(
      *(unsigned __int16 *)(v7 + 24),
      v8,
      (unsigned int)&v23,
      a2 + 112,
      *(_DWORD *)(a2 + 128),
      *(_WORD *)(a2 + 134));
    v9 = *(_QWORD *)(a2 + 32);
    *(_BYTE *)(a2 + 138) |= 4u;
    v13 = v9;
    v14 = *(_DWORD *)(a2 + 64);
    v16 = &v20;
    v17 = &v23;
    v18 = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    v10 = TcpListenerAddPendingConnection(a1, v13, v14);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v10 < 0 )
    {
      v18 = 2;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 208) + 16LL))(*(_QWORD *)(a1 + 216), &v13);
      if ( v18 == 2 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
        while ( *(_DWORD *)(a1 + 16) )
          ;
        TcpListenerRemovePendingConnection(a1, v13, v14);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    if ( *(_BYTE *)(a2 + 136) == 1 )
    {
      v2 = v18;
      if ( v18 == 2 )
        *(_BYTE *)(a2 + 138) &= ~4u;
    }
    return v2;
  }
}
