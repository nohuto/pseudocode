/*
 * XREFs of MiMirrorBlackPhase
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     MiIterateOverPartitions
 *     MiMirrorDiscardPageContents
 *     MiMirrorPerformBlackWrites
 *     MiMirrorReduceBlackToActiveAndPrivatePages
 *     MiMirrorReduceBlackWrites
 *     MiRemoveEnclavePagesFromMirror
 */

__int64 __fastcall MiMirrorBlackPhase(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  int v4; // eax

  v2 = *(_QWORD *)a1;
  if ( qword_140C69948 )
  {
    MiRemoveEnclavePagesFromMirror(*(_QWORD *)a1);
  }
  v3 = *(_DWORD *)(a1 + 8);
  if ( (v3 & 0x40D) != 0 )
  {
    if ( (v3 & 0x100) != 0 )
    {
      MiIterateOverPartitions((void (__fastcall *)(__int64, __int64))MiMirrorRemoveBlackChildPartitionPages, a1);
    }
    v4 = *(_DWORD *)(a1 + 8);
    if ( (v4 & 0xC0) != 0 )
    {
      MiMirrorReduceBlackToActiveAndPrivatePages(a1);
    }
    else if ( (v4 & 0x100) != 0 )
    {
      MiMirrorReduceBlackWrites((__int64)MiSystemPartition, a1);
    }
    else
    {
      MiIterateOverPartitions((void (__fastcall *)(__int64, __int64))MiMirrorReduceBlackWrites, a1);
    }
    MiMirrorDiscardPageContents();
  }
  return MiMirrorPerformBlackWrites(v2);
}
