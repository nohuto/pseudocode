/*
 * XREFs of IppFindNextHopForOnLinkDest
 * Callers:
 *     IppFindNextHopAtDpc
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     IppCreateAndInitializeNeighbor
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceUnderLock
 *     IppFindDefaultInterfaceForZone
 *     IppFindNeighborUnderNSLock
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppFindNextHopForOnLinkDest(
        __int64 a1,
        char *a2,
        unsigned int a3,
        volatile signed __int32 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  unsigned int v7; // edi
  volatile signed __int32 *DefaultInterfaceForZone; // rax
  volatile signed __int32 *v13; // rbp
  _DWORD *v14; // rax
  __int64 v15; // rbx
  int v16; // esi
  char *AddressOnInterfaceUnderLock; // rax
  __int64 NeighborUnderNSLock; // rbp
  __int64 v19; // rcx
  __int64 NeighborWithoutTypeAtDpc; // rax
  __int64 v22; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v7 = 0;
  if ( !*a5 )
  {
    DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(a1, a3 ^ (scopeid_unspecified.Value ^ a3) & 0xFFFFFFF);
    v13 = DefaultInterfaceForZone;
    if ( DefaultInterfaceForZone )
    {
      *a5 = IppFindOrCreateNeighborWithoutTypeAtDpc(DefaultInterfaceForZone, 0LL, a2);
      IppDereferenceInterface((PVOID)v13);
      if ( !*a5 )
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  if ( !*a6 )
  {
    if ( (a3 & 0xFFFFFFF) != 0 )
    {
      v14 = IppFindDefaultInterfaceForZone(a1, a3);
      v15 = (__int64)v14;
      if ( v14 )
      {
        v16 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 176LL))(a2);
        if ( *(int **)(*(_QWORD *)v15 + 40LL) == &Ipv4Global && v16 == 1 )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v15 + 392));
          v16 = 1;
          if ( *(int **)(*(_QWORD *)v15 + 40LL) == &Ipv4Global )
          {
            AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v15, a2);
            if ( AddressOnInterfaceUnderLock )
            {
              v16 = *((_DWORD *)AddressOnInterfaceUnderLock + 6);
              IppDereferenceLocalAddress((__int64)AddressOnInterfaceUnderLock);
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v15 + 400));
        }
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 296), &LockHandle);
        while ( *(_DWORD *)(v15 + 304) )
        {
          ;
        }
        if ( v16 == 2 )
        {
          v16 = 1;
        }
        NeighborUnderNSLock = (__int64)IppFindNeighborUnderNSLock(v15, 0LL, a2);
        if ( !NeighborUnderNSLock )
        {
          NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v15, 0LL, a2, v16);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        *a6 = NeighborUnderNSLock;
        IppDereferenceInterface((PVOID)v15);
        if ( !*a6 )
        {
          return (unsigned int)-1073741670;
        }
      }
    }
    else
    {
      v22 = *a5;
      if ( *a5 )
      {
        if ( *(_DWORD *)v22 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v22 + 32), 1);
        }
        else if ( *(_DWORD *)v22 == 1701736521 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v22 + 4), 1u);
        }
        *a6 = *a5;
      }
    }
  }
  if ( !*a7 )
  {
    if ( a4 )
    {
      NeighborWithoutTypeAtDpc = IppFindOrCreateNeighborWithoutTypeAtDpc(a4, 0LL, a2);
      *a7 = NeighborWithoutTypeAtDpc;
      if ( !NeighborWithoutTypeAtDpc )
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      v19 = *a6;
      if ( *a6 )
      {
        if ( *(_DWORD *)v19 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v19 + 32), 1);
        }
        else if ( *(_DWORD *)v19 == 1701736521 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v19 + 4), 1u);
        }
        *a7 = *a6;
      }
    }
  }
  return v7;
}
