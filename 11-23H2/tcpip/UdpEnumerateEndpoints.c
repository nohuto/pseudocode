/*
 * XREFs of UdpEnumerateEndpoints @ 0x1C0156F10
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C00DDB60 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetContinueEnumeratePortPool @ 0x1C0097E28 (InetContinueEnumeratePortPool.c)
 *     InetBeginEnumeratePortPool @ 0x1C0098138 (InetBeginEnumeratePortPool.c)
 *     InetSetSockAddr @ 0x1C00AC538 (InetSetSockAddr.c)
 *     DereferenceAssignmentArray @ 0x1C00ACE78 (DereferenceAssignmentArray.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C00DDBE0 (UdpGetPortPoolInCurrentCompartment.c)
 */

unsigned __int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r15
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // rsi
  __int128 *v13; // r9
  int Value; // eax
  __int64 v15; // rax
  char v16; // cl
  __int64 v17; // r9
  char v18; // dl
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rcx
  KIRQL NewIrql[8]; // [rsp+38h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v27[12]; // [rsp+58h] [rbp-31h] BYREF

  NewIrql[0] = 0;
  memset(v27, 0, sizeof(v27));
  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64)v27);
  v10 = result;
  if ( result )
  {
    while ( *a5 != a4 )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(v10 - 112), NewIrql);
      v11 = *(_QWORD *)(v10 - 16);
      v12 = v10 - 80;
      if ( v11 )
      {
        v15 = *(_QWORD *)(v11 + 16);
        v13 = *(__int128 **)v15;
        Value = *(_DWORD *)(v15 + 8);
      }
      else
      {
        v13 = (__int128 *)&in6addr_any;
        Value = scopeid_unspecified.Value;
        if ( *(_WORD *)(*(_QWORD *)v12 + 24LL) != 23 )
          v13 = (__int128 *)&in4addr_any;
      }
      InetSetSockAddr(
        *(_WORD *)(*(_QWORD *)v12 + 24LL),
        (*(_DWORD *)(v10 - 92) & 0x20) != 0,
        a1 + 28LL * (unsigned int)*a5,
        v13,
        Value,
        *(_WORD *)(v10 + 48));
      if ( a2 )
      {
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 - 72));
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 8) = *(_QWORD *)(v10 - 24);
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v10 - 32);
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = 0;
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 16) ^ (*(_DWORD *)(v10 - 92) >> 1)) & 1;
        if ( (*(_DWORD *)(v10 - 92) & 0x10) != 0 || (v16 = 1, *(_WORD *)(v10 + 54)) )
          v16 = 0;
        *(_BYTE *)(32LL * (unsigned int)*a5 + a2 + 4) = v16;
      }
      if ( a3 )
      {
        v17 = *(_QWORD *)(v10 + 176);
        if ( v17 )
        {
          v18 = 1;
          if ( *(_WORD *)(*(_QWORD *)(v10 + 192) + 24LL) == *(_WORD *)(*(_QWORD *)(v10 - 8) + 24LL) )
            v18 = (*(_DWORD *)(v10 - 92) & 0x20) != 0;
          InetSetSockAddr(
            *(_WORD *)(*(_QWORD *)v12 + 24LL),
            v18,
            a3 + 28LL * (unsigned int)*a5,
            *(__int128 **)(v17 + 16),
            *(_DWORD *)(v17 + 8),
            *(_WORD *)(v10 + 160));
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v10 - 104));
      KeLowerIrql(NewIrql[0]);
      ++*a5;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10 + 88);
        }
        else
        {
          *(_QWORD *)(v10 + 88) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 88), v20);
        }
      }
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64)v27, v19);
      if ( !v10 )
        return v10 != 0 ? 0x105 : 0;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10 + 88);
      }
      else
      {
        *(_QWORD *)(v10 + 88) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 88), v21);
      }
    }
    v22 = v27[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v27[4], &LockHandle);
    while ( *(_DWORD *)(v22 + 8) )
      ;
    v23 = v27[0];
    v24 = v27[3];
    *(_QWORD *)v27[3] = v27[0];
    if ( v23 && (v23 & 3) == 0 )
      *(_QWORD *)((v23 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v24;
    DereferenceAssignmentArray(v22);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10 != 0 ? 0x105 : 0;
  }
  return result;
}
