/*
 * XREFs of IppFillNeighborParameters @ 0x1C009D1A8
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C009CF80 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C009D224 (IppFillNeighborParametersUnderLock.c)
 */

void __fastcall IppFillNeighborParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
