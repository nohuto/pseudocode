/*
 * XREFs of KiAllocateHeteroConfigBuffer
 * Callers:
 *     KiCompleteKernelInit
 * Callees:
 *     ExAllocatePool2
 *     KeGetThreadWorkloadClassCount
 */

__int64 KiAllocateHeteroConfigBuffer()
{
  int ThreadWorkloadClassCount; // ebx
  _DWORD *Pool2; // rax

  ThreadWorkloadClassCount = KeGetThreadWorkloadClassCount();
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(12672 * ThreadWorkloadClassCount + 24), 'eHeK');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[5] = ThreadWorkloadClassCount;
  KiHeteroConfig = (__int64)Pool2;
  return 0LL;
}
