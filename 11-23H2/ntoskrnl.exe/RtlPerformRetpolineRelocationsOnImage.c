/*
 * XREFs of RtlPerformRetpolineRelocationsOnImage
 * Callers:
 *     MiMapSystemImageWithLargePage
 * Callees:
 *     RtlPerformRetpolineRelocationsOnImageEx
 */

int __fastcall RtlPerformRetpolineRelocationsOnImage(
        char *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  return RtlPerformRetpolineRelocationsOnImageEx(a1, a2, a3, a4, a5, a6, 0LL, 0LL, 0);
}
