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

int __fastcall MiUnlockDynamicMemoryExclusive(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = a1 + 216;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 216), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 216));
  }
  LODWORD(v4) = KeAbPostRelease(v3);
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF )
  {
    v4 = (_QWORD *)(a2 + 152);
    if ( (_QWORD *)*v4 != v4 )
    {
      LODWORD(v4) = KiCheckForKernelApcDelivery(v6, v5);
    }
  }
  return (int)v4;
}
