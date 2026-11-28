/*
 * XREFs of IppFillNeighborParameters @ 0x1C009580C
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C0095530 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     IppFillNeighborParametersUnderLock @ 0x1C0016334 (IppFillNeighborParametersUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 */

void __fastcall IppFillNeighborParameters(__int64 a1, void *a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // r14
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 296), &NewIrql);
  IppFillNeighborParametersUnderLock(a1, a2, a3, a4);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 304));
  KeLowerIrql(NewIrql);
}
