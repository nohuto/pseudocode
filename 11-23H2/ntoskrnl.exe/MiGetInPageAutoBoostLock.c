/*
 * XREFs of MiGetInPageAutoBoostLock
 * Callers:
 *     MiPrefetchControlArea
 *     MiPrefetchVirtualMemory
 *     MmPrefetchPagesEx
 * Callees:
 *     MiAllocatePool
 */

_QWORD *MiGetInPageAutoBoostLock()
{
  _QWORD *result; // rax

  result = MiAllocatePool(64LL, 8uLL, 0x4149694Du);
  if ( result )
  {
    *result = 1LL;
  }
  return result;
}
