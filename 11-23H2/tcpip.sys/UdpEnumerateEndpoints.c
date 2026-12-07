/*
 * XREFs of UdpEnumerateEndpoints
 * Callers:
 *     UdpEnumerateAllEndpointObjects
 * Callees:
 *     DereferenceAssignmentArray
 *     InetBeginEnumeratePortPool
 *     InetContinueEnumeratePortPool
 *     InetSetSockAddr
 *     memset
 *     RtlAcquireReadLock
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpGetPortPoolInCurrentCompartment
 */

unsigned __int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r15
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // rsi
  const IN_ADDR *v13; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v14; // eax
  __int64 v15; // rax
  char v16; // cl
  __int64 v17; // r9
  char v18; // dl
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rcx
  KIRQL NewIrql[8]; // [rsp+38h] [rbp-51h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v29[12]; // [rsp+58h] [rbp-31h] BYREF

  NewIrql[0] = 0;
  memset(v29, 0, sizeof(v29));
  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64)v29);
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
        v13 = *(const IN_ADDR **)v15;
        v14 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v15 + 8);
      }
      else
      {
        v13 = (const IN_ADDR *)&in6addr_any;
        v14 = scopeid_unspecified.0;
        if ( *(_WORD *)(*(_QWORD *)v12 + 24LL) != 23 )
        {
          v13 = &in4addr_any;
        }
      }
      InetSetSockAddr(
        *(_WORD *)(*(_QWORD *)v12 + 24LL),
        (*(_DWORD *)(v10 - 92) & 0x20) != 0,
        (sockaddr *)(a1 + 28LL * (unsigned int)*a5),
        v13,
        (SCOPE_ID)v14,
        *(_WORD *)(v10 + 48));
      if ( a2 )
      {
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 - 72));
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 8) = *(_QWORD *)(v10 - 24);
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v10 - 32);
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = 0;
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 16) ^ (*(_DWORD *)(v10 - 92) >> 1)) & 1;
        if ( (*(_DWORD *)(v10 - 92) & 0x10) != 0 || (v16 = 1, *(_WORD *)(v10 + 54)) )
        {
          v16 = 0;
        }
        *(_BYTE *)(32LL * (unsigned int)*a5 + a2 + 4) = v16;
      }
      if ( a3 )
      {
        v17 = *(_QWORD *)(v10 + 176);
        if ( v17 )
        {
          v18 = 1;
          if ( *(_WORD *)(*(_QWORD *)(v10 + 192) + 24LL) == *(_WORD *)(*(_QWORD *)(v10 - 8) + 24LL) )
          {
            v18 = (*(_DWORD *)(v10 - 92) & 0x20) != 0;
          }
          InetSetSockAddr(
            *(_WORD *)(*(_QWORD *)v12 + 24LL),
            v18,
            (sockaddr *)(a3 + 28LL * (unsigned int)*a5),
            *(const IN_ADDR **)(v17 + 16),
            *(SCOPE_ID *)(v17 + 8),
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
          NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, v10 + 88);
        }
        else
        {
          *(_QWORD *)(v10 + 88) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 88), v20, v21);
        }
      }
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64)v29, v19);
      if ( !v10 )
      {
        return v10 != 0 ? 0x105 : 0;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, v10 + 88);
      }
      else
      {
        *(_QWORD *)(v10 + 88) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 88), v22, v23);
      }
    }
    v24 = v29[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v29[4], &LockHandle);
    while ( *(_DWORD *)(v24 + 8) )
    {
      ;
    }
    v25 = v29[0];
    v26 = v29[3];
    *(_QWORD *)v29[3] = v29[0];
    if ( v25 && (v25 & 3) == 0 )
    {
      *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v26;
    }
    DereferenceAssignmentArray(v24);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10 != 0 ? 0x105 : 0;
  }
  return result;
}
