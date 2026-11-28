/*
 * XREFs of ??$_Buffered_inplace_merge_divide_and_conquer2@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@0011@Z @ 0x18016F9EC
 * Callers:
 *     ??$_Buffered_inplace_merge_divide_and_conquer@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FADC (--$_Buffered_inplace_merge_divide_and_conquer@PEAUEnrichedAggregateReport@details@tip2@@U-$less@.c)
 * Callees:
 *     ??$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FC00 (--$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@s.c)
 *     ??$_Buffered_rotate_unchecked@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@QEAU123@00_J101@Z @ 0x18016FD7C (--$_Buffered_rotate_unchecked@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAPEAUEnrichedAggr.c)
 */

__int64 __fastcall std::_Buffered_inplace_merge_divide_and_conquer2<tip2::details::EnrichedAggregateReport *,std::less<void>>(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        __int64 a7,
        int a8,
        void *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // r12
  __int64 v15; // rdi
  char v17; // [rsp+38h] [rbp-30h]

  v12 = a4 - a11;
  v15 = std::_Buffered_rotate_unchecked<tip2::details::EnrichedAggregateReport *>(a9, a2, a12, a6, a7);
  v17 = a8;
  std::_Buffered_inplace_merge_unchecked<tip2::details::EnrichedAggregateReport *,std::less<void>>(
    a1,
    a9,
    v15,
    a11,
    a12,
    a6,
    a7,
    v17);
  return std::_Buffered_inplace_merge_unchecked<tip2::details::EnrichedAggregateReport *,std::less<void>>(
           v15,
           a10,
           a3,
           v12,
           a5 - a12,
           a6,
           a7,
           a8);
}
