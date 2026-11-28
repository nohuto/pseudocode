/*
 * XREFs of LwUninitializeQueue @ 0x1C01619B0
 * Callers:
 *     WfpPacketQueueDestroy @ 0x1C015F064 (WfpPacketQueueDestroy.c)
 *     IPSecUninitializePacketBatchQueue @ 0x1C01A677C (IPSecUninitializePacketBatchQueue.c)
 *     IPSecUninitializePacketQueue @ 0x1C01A67BC (IPSecUninitializePacketQueue.c)
 * Callees:
 *     LwLockQueue @ 0x1C016197C (LwLockQueue.c)
 *     LwUninitializeQueueIfSafe @ 0x1C0161A88 (LwUninitializeQueueIfSafe.c)
 *     LwUnlockQueue @ 0x1C0161AB4 (LwUnlockQueue.c)
 */

void __fastcall LwUninitializeQueue(_BYTE *P)
{
  KIRQL CurrentIrql; // al
  char v3; // di
  __int64 v4; // rdx
  KIRQL v5; // si
  char v6; // [rsp+30h] [rbp+8h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  v3 = 0;
  v6 = 0;
  v5 = LwLockQueue((__int64)P, CurrentIrql >= 2u);
  if ( P[33] )
  {
    P[33] = 0;
    LwUninitializeQueueIfSafe(P, &v6);
    v3 = v6;
  }
  LOBYTE(v4) = v5;
  LwUnlockQueue(P, v4);
  if ( v3 == 1 )
    ExFreePoolWithTag(P, 0x6957714Cu);
}
