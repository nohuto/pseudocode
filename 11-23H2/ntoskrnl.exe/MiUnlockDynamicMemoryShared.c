/*
 * XREFs of MiUnlockDynamicMemoryShared
 * Callers:
 *     MiAddPhysicalMemory
 *     MiGetPhysicalMemoryRanges
 *     MiMapNewPfns
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MmPrefetchPagesEx
 *     MmQueryPfnList
 *     MmRelocatePfnList
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall MiUnlockDynamicMemoryShared(__int64 a1, struct _KTHREAD *a2)
{
  signed __int64 *v2; // rbx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v4; // rax

  v2 = (signed __int64 *)(a1 + 216);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 216), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  LODWORD(v4) = KeAbPostRelease((ULONG_PTR)v2);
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
