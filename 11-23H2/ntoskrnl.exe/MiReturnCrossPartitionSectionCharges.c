/*
 * XREFs of MiReturnCrossPartitionSectionCharges
 * Callers:
 *     MiAddViewsForSection
 *     MiAppendSubsectionChain
 *     MiChargeSegmentCommit
 *     MiCheckControlArea
 *     MiCleanSection
 *     MiCreatePrototypePtes
 *     MiDecrementSubsection
 *     MiDeleteCachedSegment
 *     MiDeleteCachedSubsection
 *     MiDeleteControlArea
 *     MiDeleteSubsectionPages
 *     MiDereferenceControlAreaPfnList
 *     MiExtendSection
 *     MiFlushControlArea
 *     MiFlushRelease
 *     MiFlushSectionInternal
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiProcessDeleteOnClose
 *     MiReferenceActiveSubsection
 *     MiReleaseFaultCharges
 *     MiRemoveMappedPtes
 *     MiRemoveSystemCacheReferences
 *     MiRemoveViewsFromSectionWithPfn
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiSegmentDelete
 *     MiSetDeleteOnClose
 *     MiUnmapViewSubsections
 *     MiUpControlAreaRefs
 *     MiUpdateActiveSubsection
 *     MiUpdateLastSubsectionSize
 *     MmPurgeSection
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 */

void __fastcall MiReturnCrossPartitionSectionCharges(__int64 a1, int a2, unsigned __int64 a3, __int64 a4)
{
  char v5; // si
  unsigned __int64 v7; // r8
  struct _KPRCB *CurrentPrcb; // r9
  __int64 CachedResidentAvailable; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

  v5 = a2;
  if ( a2 )
  {
    MiReturnCommit(a1, a3, a3, a4);
  }
  v7 = a3;
  if ( (_UNKNOWN *)a1 != &MiSystemPartition )
  {
    goto LABEL_13;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
  if ( (_DWORD)CachedResidentAvailable == -1 )
  {
    goto LABEL_13;
  }
  if ( a3 + CachedResidentAvailable > 0x100 || a3 >= 0x80000 )
  {
LABEL_10:
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v7 = a3 + (int)CachedResidentAvailable - 192;
    }
LABEL_13:
    if ( v7 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17280), v7);
    }
    goto LABEL_15;
  }
  while ( 1 )
  {
    v11 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
            CachedResidentAvailable + a3,
            CachedResidentAvailable);
    v10 = (_DWORD)CachedResidentAvailable == v11;
    LODWORD(CachedResidentAvailable) = v11;
    if ( v10 )
    {
      break;
    }
    if ( v11 == -1 || a3 + v11 > 0x100 )
    {
      goto LABEL_10;
    }
  }
LABEL_15:
  MiReturnCrossPartitionCharges(a1, 0, v5, a3);
}
