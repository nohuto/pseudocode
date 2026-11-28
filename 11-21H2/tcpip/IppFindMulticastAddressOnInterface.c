/*
 * XREFs of IppFindMulticastAddressOnInterface @ 0x1C017DFA8
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C017D3B0 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00AAD44 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

PRTL_AVL_TABLE __fastcall IppFindMulticastAddressOnInterface(__int64 a1, char *a2)
{
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rax
  PRTL_AVL_TABLE v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &NewIrql);
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v5 = MulticastAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v5;
}
