/*
 * XREFs of DbgkpWerAllocateNonpagedPool
 * Callers:
 *     DbgkpWerInitializeDeferredLiveDump
 * Callees:
 *     ExAllocatePool2
 */

PVOID DbgkpWerAllocateNonpagedPool()
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'WgbD');
}
