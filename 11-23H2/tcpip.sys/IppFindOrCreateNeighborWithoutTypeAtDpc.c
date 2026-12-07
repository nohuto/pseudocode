/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc
 * Callers:
 *     IppFindNextHopForOnLinkDest
 *     IppFindOrCreateNeighborWithoutType
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceUnderLock
 *     IppFindOrCreateNeighborAtDpc
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(volatile signed __int32 *a1, _LIST_ENTRY *a2, char *a3)
{
  int v6; // eax
  int v7; // edi
  char *AddressOnInterfaceUnderLock; // rax

  v6 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a3);
  v7 = v6;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && v6 == 1 )
  {
    RtlAcquireReadLockAtDpcLevel(a1 + 98);
    if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock((__int64)a1, a3);
      if ( AddressOnInterfaceUnderLock )
      {
        v7 = *((_DWORD *)AddressOnInterfaceUnderLock + 6);
        IppDereferenceLocalAddress((__int64)AddressOnInterfaceUnderLock);
      }
    }
    _InterlockedDecrement(a1 + 100);
  }
  return IppFindOrCreateNeighborAtDpc((__int64)a1, a2, a3, v7);
}
