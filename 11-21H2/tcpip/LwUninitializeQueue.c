/*
 * XREFs of LwUninitializeQueue @ 0x1C0151DB0
 * Callers:
 *     WfpPacketQueueDestroy @ 0x1C014F770 (WfpPacketQueueDestroy.c)
 *     IPSecUninitializePacketBatchQueue @ 0x1C01986D0 (IPSecUninitializePacketBatchQueue.c)
 *     IPSecUninitializePacketQueue @ 0x1C0198710 (IPSecUninitializePacketQueue.c)
 * Callees:
 *     LwLockQueue @ 0x1C0151D7C (LwLockQueue.c)
 *     LwUninitializeQueueEx @ 0x1C0151E10 (LwUninitializeQueueEx.c)
 *     LwUnlockQueue @ 0x1C0151E74 (LwUnlockQueue.c)
 */

__int64 __fastcall LwUninitializeQueue(_BYTE *P)
{
  KIRQL CurrentIrql; // al
  __int64 v3; // rdx
  KIRQL v4; // di

  CurrentIrql = KeGetCurrentIrql();
  v4 = LwLockQueue((__int64)P, CurrentIrql >= 2u);
  if ( P[33] )
  {
    P[33] = 0;
    if ( !P[32] )
      LwUninitializeQueueEx(P);
  }
  LOBYTE(v3) = v4;
  return LwUnlockQueue(P, v3);
}
