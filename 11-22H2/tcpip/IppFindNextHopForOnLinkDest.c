/*
 * XREFs of IppFindNextHopForOnLinkDest @ 0x1C00AB120
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0018644 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00187BC (IppFindNeighborUnderNSLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00AB32C (IppFindDefaultInterfaceForZone.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00ABC90 (IppFindAddressOnInterfaceUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindNextHopForOnLinkDest(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  unsigned int v7; // edi
  __int64 DefaultInterfaceForZone; // rax
  void *v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned int v16; // esi
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 NeighborUnderNSLock; // rbp
  __int64 v19; // rcx
  __int64 NeighborWithoutTypeAtDpc; // rax
  __int64 v22; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v7 = 0;
  if ( !*a5 )
  {
    DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(a1, a3 ^ (scopeid_unspecified.Value ^ a3) & 0xFFFFFFF);
    v13 = (void *)DefaultInterfaceForZone;
    if ( DefaultInterfaceForZone )
    {
      *a5 = IppFindOrCreateNeighborWithoutTypeAtDpc(DefaultInterfaceForZone, 0LL, (__int64)a2);
      IppDereferenceInterface(v13);
      if ( !*a5 )
        return (unsigned int)-1073741670;
    }
  }
  if ( !*a6 )
  {
    if ( (a3 & 0xFFFFFFF) != 0 )
    {
      v14 = IppFindDefaultInterfaceForZone(a1, a3);
      v15 = v14;
      if ( v14 )
      {
        v16 = (*(__int64 (__fastcall **)(const void *))(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 176LL))(a2);
        if ( *(int **)(*(_QWORD *)v15 + 40LL) == &Ipv4Global && v16 == 1 )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v15 + 392));
          v16 = 1;
          if ( *(int **)(*(_QWORD *)v15 + 40LL) == &Ipv4Global )
          {
            AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v15, a2);
            if ( AddressOnInterfaceUnderLock )
            {
              v16 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
              IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v15 + 400));
        }
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 296), &LockHandle);
        while ( *(_DWORD *)(v15 + 304) )
          ;
        if ( v16 == 2 )
          v16 = 1;
        NeighborUnderNSLock = (__int64)IppFindNeighborUnderNSLock(v15, 0LL, a2);
        if ( !NeighborUnderNSLock )
          NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v15, 0LL, (__int64)a2, v16);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        *a6 = NeighborUnderNSLock;
        IppDereferenceInterface((PVOID)v15);
        if ( !*a6 )
          return (unsigned int)-1073741670;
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
      NeighborWithoutTypeAtDpc = IppFindOrCreateNeighborWithoutTypeAtDpc(a4, 0LL, (__int64)a2);
      *a7 = NeighborWithoutTypeAtDpc;
      if ( !NeighborWithoutTypeAtDpc )
        return (unsigned int)-1073741670;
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
