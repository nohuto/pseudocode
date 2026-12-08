/*
 * XREFs of ?UnblockUEFIFrameBufferRanges@VIDMM_GLOBAL@@QEAAJPEBU_DXGK_QUERYSEGMENTMEMORYSTATE@@@Z
 * Callers:
 *     VidMmUnblockUEFIFrameBufferRanges
 * Callees:
 *     ?UnblockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4_VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::UnblockUEFIFrameBufferRanges(
        VIDMM_GLOBAL *this,
        const struct _DXGK_QUERYSEGMENTMEMORYSTATE *a2)
{
  UINT NumInvalidMemoryRanges; // eax
  __int64 PhysicalAdapterIndex; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  VIDMM_SEGMENT *v8; // rcx

  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
  {
    WdLogSingleEntry5(0LL, 275LL, 23LL, 0LL, 0LL, 0LL);
  }
  NumInvalidMemoryRanges = a2->NumInvalidMemoryRanges;
  if ( NumInvalidMemoryRanges == 1 )
  {
    v7 = *(_DWORD *)(1616LL * a2->PhysicalAdapterIndex + *((_QWORD *)this + 5028) + 28)
       + (unsigned int)a2->DriverSegmentId;
    if ( (unsigned int)v7 < *((_DWORD *)this + 926) )
    {
      v8 = *(VIDMM_SEGMENT **)(*((_QWORD *)this + 464) + 8 * v7);
      if ( v8 )
      {
        return VIDMM_SEGMENT::UnblockMemoryRanges(v8, v7, 1u, a2->pMemoryRanges);
      }
    }
    WdLogSingleEntry2(1LL, a2->PhysicalAdapterIndex, a2->DriverSegmentId);
    PhysicalAdapterIndex = a2->PhysicalAdapterIndex;
  }
  else
  {
    WdLogSingleEntry1(1LL, NumInvalidMemoryRanges);
  }
  DxgkLogInternalTriageEvent(PhysicalAdapterIndex, 0x40000LL, v6);
  return 3221225485LL;
}
