/*
 * XREFs of qsort @ 0x1800F026C
 * Callers:
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x180640618 (-_Sort@CStackComposer@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl qsort(
        void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  __imp_qsort(Base, NumOfElements, SizeOfElements, CompareFunction);
}
