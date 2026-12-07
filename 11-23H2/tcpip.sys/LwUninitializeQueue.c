/*
 * XREFs of LwUninitializeQueue
 * Callers:
 *     IPSecUninitializePacketBatchQueue
 *     IPSecUninitializePacketQueue
 *     WfpPacketQueueDestroy
 * Callees:
 *     LwLockQueue
 *     LwUninitializeQueueIfSafe
 *     LwUnlockQueue
 */

void __fastcall LwUninitializeQueue(_BYTE *P)
{
  KIRQL CurrentIrql; // al
  char v3; // di
  KIRQL v4; // si
  char v5; // [rsp+30h] [rbp+8h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  v3 = 0;
  v5 = 0;
  v4 = LwLockQueue((__int64)P, CurrentIrql >= 2u);
  if ( P[33] )
  {
    P[33] = 0;
    LwUninitializeQueueIfSafe(P, &v5);
    v3 = v5;
  }
  LwUnlockQueue((__int64)P, v4);
  if ( v3 == 1 )
  {
    ExFreePoolWithTag(P, 'iWqL');
  }
}
