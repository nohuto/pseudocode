/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0003B08
 * Callers:
 *     IppFindOrCreateNeighborWithoutType @ 0x1C00038B0 (IppFindOrCreateNeighborWithoutType.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C0003920 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0003B98 (IppFindOrCreateNeighborAtDpc.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0003E00 (IppUpdateAddressTypeUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int updated; // eax

  updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a3);
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && updated == 1 )
  {
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392));
    updated = IppUpdateAddressTypeUnderLock(a1, a3, 1LL);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  }
  return IppFindOrCreateNeighborAtDpc(a1, a2, a3, updated);
}
