/*
 * XREFs of IppFindAddressInAddressSet
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IppDispatchReceivePacketHelper
 *     IppPreProcessSetInterfaceProperty
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressInAddressSetUnderLock
 *     RtlAcquireReadLock
 */

__int64 __fastcall IppFindAddressInAddressSet(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 AddressInAddressSetUnderLock; // rax
  __int64 v7; // rdi
  KIRQL v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &v9);
  AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64 *)a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v7 = AddressInAddressSetUnderLock;
  KeLowerIrql(v9);
  if ( !v7 || a3 != 1 || *(int *)(v7 + 104) >= 3 )
  {
    return v7;
  }
  IppDereferenceLocalAddress(v7);
  return 0LL;
}
