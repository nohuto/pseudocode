/*
 * XREFs of RtlClearBits
 * Callers:
 *     BgpFwFreeMemory
 *     CmpCheckValueList
 *     ExtEnvClearBits
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV3
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaReturnToContiguousPool
 *     HalpIommuProcessIvhdEntry
 *     HalpIrtAllocateIndex
 *     HalpIrtFreeIndex
 *     HalpMmAllocCtxFree
 *     HalpPowerInitDiscard
 *     HsaAllocateRemappingTableEntry
 *     HsaUpdateRemappingTableEntry
 *     HvFreeHivePartial
 *     HvIsCellAllocated
 *     HvpAdjustBitmap
 *     HvpGrowDirtyVectors
 *     HvpRemoveFreeCellHint
 *     MiAssignSessionRanges
 *     MiAssignSystemVa
 *     MiAttemptPageFileReductionApc
 *     MiCreatePagefile
 *     MiCreateSessionDriverProtos
 *     MiFinishPageFileExtension
 *     MiFreeInitializationCode
 *     MiPrepareToHotPatchImagePatchCallback
 *     MiProcessHotPatchUndoTable
 *     MiReduceMappedFileReadAhead
 *     MiReduceMappedFileReadBehind
 *     MiReleaseDriverPtes
 *     MiStoreSetPageFileRunEvicted
 *     MiStoreWriteModifiedPages
 *     MiTrimWorkingSetBuildup
 *     PnprMarkOrMirrorPages
 *     PopMirrorPhysicalMemory
 *     PspQueryRateControlHistory
 *     RtlFindSetBitsAndClear
 *     RtlShiftLeftBitMap
 *     SepGetLowBoxNumberEntry
 *     SmcStorePlacementGet
 *     ViFreeToContiguousMemory
 * Callees:
 *     memset
 */

void __stdcall RtlClearBits(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG NumberToClear)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rdx
  _BYTE *v5; // rbx
  __int64 v6; // rsi
  char v7; // al

  if ( NumberToClear )
  {
    v3 = StartingIndex;
    v4 = StartingIndex & 7;
    v5 = (char *)BitMapHeader->Buffer + (v3 >> 3);
    v6 = NumberToClear;
    if ( (unsigned int)v4 + NumberToClear <= 8 )
    {
      v7 = ~(byte_140019010[NumberToClear] << v4);
LABEL_4:
      *v5 &= v7;
      return;
    }
    if ( (_DWORD)v4 )
    {
      v6 = (unsigned int)v4 + NumberToClear - 8;
      *v5++ &= byte_140019010[v4];
    }
    if ( (unsigned int)v6 > 8 )
    {
      memset(v5, 0, (unsigned __int64)(unsigned int)v6 >> 3);
      v5 += (unsigned __int64)(unsigned int)v6 >> 3;
      v6 &= 7u;
    }
    if ( (_DWORD)v6 )
    {
      v7 = byte_140016F30[v6];
      goto LABEL_4;
    }
  }
}
