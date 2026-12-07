/*
 * XREFs of MiDecrementSubsectionViewCount
 * Callers:
 *     MiAppendSubsectionChain
 *     MiCreatePrototypePtes
 *     MiDecrementSubsections
 *     MiDeleteCachedSubsection
 *     MiDeleteControlArea
 *     MiDeleteSubsectionPages
 *     MiExtendSection
 *     MiFlushSectionInternal
 *     MiRemoveViewsFromSection
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiUpControlAreaRefs
 *     MmPurgeSection
 * Callees:
 *     KeBugCheckEx
 *     MiComputeCrossPartitionSectionCharges
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiDecrementSubsectionViewCount(__int64 *BugCheckParameter2, char a2)
{
  __int64 v2; // r9
  ULONG_PTR v3; // r10
  __int64 v4; // r11
  __int64 v5; // rax
  __int16 v7; // dx
  _KPROCESS *Process; // rax
  void *v9; // rax
  __int64 SubsectionHoldingCrossPartitionReferences; // rax
  __int64 v11; // rax
  int v12; // ebx
  __int64 *v13; // rcx

  v2 = *BugCheckParameter2;
  v3 = (ULONG_PTR)BugCheckParameter2;
  if ( *(_QWORD *)(*BugCheckParameter2 + 64)
    && (*(_DWORD *)(v2 + 56) & 0x20) == 0
    && (*((_BYTE *)BugCheckParameter2 + 34) & 1) == 0
    && !BugCheckParameter2[12] )
  {
    KeBugCheckEx(0x1Au, 0x42001uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  v4 = 0LL;
  if ( (a2 & 4) == 0
    && (a2 & 8) != 0
    && !(unsigned int)MiControlAreaExemptFromCrossPartitionCharges(*BugCheckParameter2) )
  {
    if ( (v7 & 0x10) != 0 )
    {
      v9 = 0LL;
    }
    else if ( (v7 & 0x80u) != 0 )
    {
      v9 = &MiSystemPartition;
    }
    else
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      v9 = (v7 & 0x100) != 0
         ? *(void **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(Process[1].Affinity.StaticBitmap[25] + 366))
         : *(void **)(qword_140C67488 + 8LL * Process[1].IdealProcessor[25]);
    }
    if ( v9 != *(void **)(qword_140C67488 + 8LL * (*(_WORD *)(v2 + 60) & 0x3FF)) )
    {
      SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(v3);
      v11 = MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences);
      v12 = *(_DWORD *)(v11 + 48) & 0x3FFFFFFF;
      if ( v12 != 0x3FFFFFFF )
      {
        MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v3, v12 - 1);
        if ( v12 == 1 )
        {
          v4 = MiComputeCrossPartitionSectionCharges(v13);
        }
      }
    }
  }
  if ( *(_QWORD *)(v2 + 64) && (*(_DWORD *)(v2 + 56) & 0x20) == 0 && (*(_BYTE *)(v3 + 34) & 1) == 0 )
  {
    v5 = *(_QWORD *)(v3 + 96);
    if ( !v5 )
    {
      KeBugCheckEx(0x1Au, 0x42001uLL, v3, 0LL, 0LL);
    }
    *(_QWORD *)(v3 + 96) = v5 - 1;
  }
  return v4;
}
