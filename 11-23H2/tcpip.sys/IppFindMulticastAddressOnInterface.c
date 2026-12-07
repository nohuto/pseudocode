/*
 * XREFs of IppFindMulticastAddressOnInterface
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters
 * Callees:
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     RtlAcquireReadLock
 */

char *__fastcall IppFindMulticastAddressOnInterface(__int64 a1, char *a2)
{
  char *MulticastAddressOnInterfaceUnderLock; // rax
  char *v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &NewIrql);
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v5 = MulticastAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v5;
}
