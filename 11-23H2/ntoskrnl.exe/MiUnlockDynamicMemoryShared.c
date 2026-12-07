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

int __fastcall MiUnlockDynamicMemoryShared(__int64 a1, __int64 a2)
{
  signed __int64 *v2; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = (signed __int64 *)(a1 + 216);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 216), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  LODWORD(v4) = KeAbPostRelease((ULONG_PTR)v2);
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
