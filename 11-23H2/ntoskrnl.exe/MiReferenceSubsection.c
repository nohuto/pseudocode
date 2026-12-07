/*
 * XREFs of MiReferenceSubsection
 * Callers:
 *     MiComputeDataFlushRange
 *     MiFlushAcquire
 *     MiPreventControlAreaDeletion
 *     MiTrimSection
 *     MiUpdateActiveSubsection
 * Callees:
 *     MiIncrementSubsectionViewCount
 *     MiRemoveUnusedSubsection
 */

__int64 __fastcall MiReferenceSubsection(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 result; // rax
  BOOL v5; // esi
  int v6; // ebp

  v3 = *(_QWORD *)a1;
  result = 1LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v5 = *(_QWORD *)(v3 + 64) != 0LL;
    v6 = MiIncrementSubsectionViewCount((__int64 *)a1, a2);
    if ( v6 > 1 && v5 && (*(_DWORD *)(v3 + 56) & 0x20) == 0 )
    {
      if ( (*(_BYTE *)(a1 + 34) & 8) != 0 )
      {
        MiRemoveUnusedSubsection((unsigned int *)a1);
      }
      *(_WORD *)(a1 + 32) |= 1u;
    }
    return (unsigned int)v6;
  }
  return result;
}
