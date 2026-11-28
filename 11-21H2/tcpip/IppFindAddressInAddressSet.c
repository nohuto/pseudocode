/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C006F3E0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C006E1C0 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpSetInterfaceProperty @ 0x1C00B3650 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C006F460 (IppFindAddressInAddressSetUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 */

__int64 __fastcall IppFindAddressInAddressSet(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 AddressInAddressSetUnderLock; // rax
  __int64 v7; // rdi

  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 392));
  AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v7 = AddressInAddressSetUnderLock;
  KeLowerIrql(0);
  if ( !v7 || a3 != 1 || *(int *)(v7 + 104) >= 3 )
    return v7;
  IppDereferenceLocalAddress(v7);
  return 0LL;
}
