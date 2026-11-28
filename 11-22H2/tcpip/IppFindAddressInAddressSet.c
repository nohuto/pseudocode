/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C00475D0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0041BB0 (IppDispatchReceivePacketHelper.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C00AD3A0 (IpFlcReceivePreValidatedPackets.c)
 *     IppPreProcessSetInterfaceProperty @ 0x1C017EE70 (IppPreProcessSetInterfaceProperty.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0091F20 (IppFindAddressInAddressSetUnderLock.c)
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
