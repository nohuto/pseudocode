/*
 * XREFs of MiRemoveViewsFromSection
 * Callers:
 *     MiConvertStaticSubsections
 *     MiRemoveMappedPtes
 *     MiRemoveSystemCacheReferences
 *     MiRemoveViewsFromSectionWithPfn
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MiDecrementSubsectionViewCount
 *     MiInsertUnusedSubsection
 */

__int64 __fastcall MiRemoveViewsFromSection(__int64 BugCheckParameter2, unsigned __int64 a2, char a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r14
  unsigned __int64 v8; // rax

  v5 = BugCheckParameter2;
  v6 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL);
  do
  {
    v6 += MiDecrementSubsectionViewCount((__int64 *)v5, a3);
    if ( v7 && !*(_QWORD *)(v5 + 96) && (*(_BYTE *)(v5 + 34) & 1) == 0 )
    {
      v6 += MiInsertUnusedSubsection(v5);
    }
    if ( a2 )
    {
      v8 = *(unsigned int *)(v5 + 44);
      if ( a2 <= v8 )
      {
        return v6;
      }
      a2 -= v8;
    }
    v5 = *(_QWORD *)(v5 + 16);
    if ( !v7 )
    {
      a3 &= ~8u;
    }
  }
  while ( v5 );
  return v6;
}
