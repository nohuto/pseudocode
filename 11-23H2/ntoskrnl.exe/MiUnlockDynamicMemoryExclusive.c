/*
 * XREFs of MiUnlockDynamicMemoryExclusive
 * Callers:
 *     MiAddPhysicalMemory
 *     MiClearPartitionPageBitMap
 *     MiGetPhysicalMemoryRanges
 *     MiInitializeMirroring
 *     MiInsertPartitionPages
 *     MiRemovePhysicalMemory
 *     MiUpdatePartitionLargePfnBitMap
 *     MmDuplicateMemory
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall MiUnlockDynamicMemoryExclusive(__int64 a1, struct _KTHREAD *a2)
{
  ULONG_PTR v3; // rbx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v4; // rax

  v3 = a1 + 216;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 216), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(a1 + 216));
  }
  LODWORD(v4) = KeAbPostRelease(v3);
  if ( a2->SpecialApcDisable++ == -1 )
  {
    v4 = &a2->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v4->ApcState.ApcListHead[0].Flink != v4 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (int)v4;
}
