/*
 * XREFs of ??1NdisDmaAllocationHistogramStopwatch@@QEAA@XZ
 * Callers:
 *     NdisAllocateSharedMemory
 * Callees:
 *     ?Stop@NdisStatisticalStopwatch@@QEAA_KXZ
 *     ndisDmaAllocationHistogramAddEntry
 */

void __fastcall NdisDmaAllocationHistogramStopwatch::~NdisDmaAllocationHistogramStopwatch(
        NdisDmaAllocationHistogramStopwatch *this)
{
  unsigned __int64 v2; // rax

  v2 = NdisStatisticalStopwatch::Stop(this);
  ndisDmaAllocationHistogramAddEntry(v2, (__int64)this + 16);
  if ( *((_QWORD *)this + 1) )
  {
    NdisStatisticalStopwatch::Stop(this);
  }
}
