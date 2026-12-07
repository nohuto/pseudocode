/*
 * XREFs of ??1CSparseIndexMapRT@@QEAA@XZ
 * Callers:
 *     ??1CSpatialCrossProcessClientEndpoint@@UEAA@XZ
 * Callees:
 *     ?AERTDestroyZoneHeap@@YAXPEAX@Z
 */

void __fastcall CSparseIndexMapRT::~CSparseIndexMapRT(CSparseIndexMapRT *this, __int64 a2, __int64 a3)
{
  void *v3; // rcx

  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    AERTDestroyZoneHeap(v3, a2, a3);
  }
}
