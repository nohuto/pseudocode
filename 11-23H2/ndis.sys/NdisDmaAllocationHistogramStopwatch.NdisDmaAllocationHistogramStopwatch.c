/*
 * XREFs of ??0NdisDmaAllocationHistogramStopwatch@@QEAA@XZ
 * Callers:
 *     NdisAllocateSharedMemory
 * Callees:
 *     <none>
 */

NdisDmaAllocationHistogramStopwatch *__fastcall NdisDmaAllocationHistogramStopwatch::NdisDmaAllocationHistogramStopwatch(
        NdisDmaAllocationHistogramStopwatch *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_DWORD *)this = 2;
  *((LARGE_INTEGER *)this + 1) = KeQueryPerformanceCounter(0LL);
  *((_DWORD *)this + 4) = 0;
  *((_WORD *)this + 10) = 0;
  return this;
}
