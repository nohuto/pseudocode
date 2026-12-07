/*
 * XREFs of KeQueryNumaGraph
 * Callers:
 *     MmInitSystem
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

PVOID KeQueryNumaGraph()
{
  SIZE_T v0; // rdi
  PVOID Pool2; // rax
  PVOID v2; // rbx

  v0 = 2LL * (unsigned __int16)KeNumberNodes * (unsigned __int16)KeNumberNodes;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v0, 'amuN');
  v2 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, KiNodeGraph, v0);
  }
  return v2;
}
