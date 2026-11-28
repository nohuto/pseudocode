/*
 * XREFs of TcpEnumerateBoundEndpoints @ 0x1C014287C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C009721C (TcpEnumerateConnectionType.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceEndpoint @ 0x1C00593D0 (TcpDereferenceEndpoint.c)
 *     InetContinueEnumeratePortPool @ 0x1C0097E28 (InetContinueEnumeratePortPool.c)
 *     INETADDR_SETANY @ 0x1C0098070 (INETADDR_SETANY.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0098110 (TcpGetPortPoolInCurrentCompartment.c)
 *     InetBeginEnumeratePortPool @ 0x1C0098138 (InetBeginEnumeratePortPool.c)
 *     DereferenceAssignmentArray @ 0x1C00ACE78 (DereferenceAssignmentArray.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall TcpEnumerateBoundEndpoints(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  int v7; // r14d
  __int64 PortPoolInCurrentCompartment; // r12
  unsigned __int64 v9; // rbx
  KSPIN_LOCK *v10; // rcx
  KIRQL v11; // r13
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  int Value; // r9d
  __int128 *v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v24[19]; // [rsp+50h] [rbp-98h] BYREF

  v7 = a4;
  memset(v24, 0, 0x60uLL);
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v9 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64)v24);
  if ( v9 )
  {
    while ( 1 )
    {
      v10 = (KSPIN_LOCK *)(v9 - 112);
      if ( *a5 == v7 )
        break;
      v11 = KeAcquireSpinLockRaiseToDpc(v10);
      v12 = v9 - 16;
      v13 = *(_QWORD *)(v9 - 24);
      if ( v13 )
      {
        v16 = *(_QWORD *)(v13 + 16);
        v15 = *(__int128 **)v16;
        Value = *(_DWORD *)(v16 + 8);
      }
      else
      {
        Value = scopeid_unspecified.Value;
        v15 = (__int128 *)&in6addr_any;
        if ( *(_WORD *)(*(_QWORD *)v12 + 24LL) != 23 )
          v15 = (__int128 *)&in4addr_any;
      }
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)v12 + 24LL),
        a1 + 56LL * (unsigned int)*a5,
        v15,
        Value,
        *(_WORD *)(v9 - 6));
      *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)v12 + 24LL);
      INETADDR_SETANY(a1 + 28 + 56LL * (unsigned int)*a5);
      if ( a2 )
      {
        v17 = 32LL * (unsigned int)*a5;
        *(_OWORD *)(v17 + a2) = 0LL;
        *(_OWORD *)(v17 + a2 + 16) = 0LL;
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v9 - 80));
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v9 - 56);
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v9 - 48);
      }
      if ( a3 )
      {
        *(_BYTE *)(a3 + 20LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v9 + 81) & 0x20) == 0;
        *(_DWORD *)(a3 + 20LL * (unsigned int)*a5) = 100;
        *(_DWORD *)(a3 + 20LL * (unsigned int)*a5 + 8) = 0;
        *(_DWORD *)(a3 + 20LL * (unsigned int)*a5 + 12) = 6;
      }
      ++*a5;
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 - 112), v11);
      TcpDereferenceEndpoint(v9 - 112);
      v7 = a4;
      v9 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64)v24, v18);
      if ( !v9 )
        return v9 != 0 ? 0x105 : 0;
    }
    TcpDereferenceEndpoint((__int64)v10);
    v19 = v24[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24[4], &LockHandle);
    while ( *(_DWORD *)(v19 + 8) )
      ;
    v20 = v24[0];
    v21 = v24[3];
    *(_QWORD *)v24[3] = v24[0];
    if ( v20 && (v20 & 3) == 0 )
      *(_QWORD *)((v20 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v21;
    DereferenceAssignmentArray(v19);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v9 != 0 ? 0x105 : 0;
}
