/*
 * XREFs of IppFindMfe
 * Callers:
 *     IppGetAllMulticastForwardingParameters
 * Callees:
 *     IppFindMfeUnderLock
 *     RtlAcquireReadLock
 */

volatile signed __int32 *__fastcall IppFindMfe(__int64 a1, const char *a2, const void *a3)
{
  volatile signed __int32 *MfeUnderLock; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a1 + 712) + 16LL), &NewIrql);
  MfeUnderLock = IppFindMfeUnderLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 712) + 24LL));
  KeLowerIrql(NewIrql);
  return MfeUnderLock;
}
