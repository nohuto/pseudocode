/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0018644
 * Callers:
 *     IppFindOrCreateNeighborWithoutType @ 0x1C00185D4 (IppFindOrCreateNeighborWithoutType.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00AB120 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00186F8 (IppFindOrCreateNeighborAtDpc.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00ABC90 (IppFindAddressOnInterfaceUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edi
  __int64 AddressOnInterfaceUnderLock; // rax

  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a3);
  v7 = v6;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && v6 == 1 )
  {
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392));
    if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, a3);
      if ( AddressOnInterfaceUnderLock )
      {
        v7 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  }
  return IppFindOrCreateNeighborAtDpc(a1, a2, a3, v7);
}
