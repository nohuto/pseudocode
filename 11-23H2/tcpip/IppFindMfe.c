/*
 * XREFs of IppFindMfe @ 0x1C019B304
 * Callers:
 *     IppGetAllMulticastForwardingParameters @ 0x1C019B970 (IppGetAllMulticastForwardingParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     IppFindMfeUnderLock @ 0x1C019B37C (IppFindMfeUnderLock.c)
 */

__int64 __fastcall IppFindMfe(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MfeUnderLock; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a1 + 712) + 16LL), &NewIrql);
  MfeUnderLock = IppFindMfeUnderLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 712) + 24LL));
  KeLowerIrql(NewIrql);
  return MfeUnderLock;
}
