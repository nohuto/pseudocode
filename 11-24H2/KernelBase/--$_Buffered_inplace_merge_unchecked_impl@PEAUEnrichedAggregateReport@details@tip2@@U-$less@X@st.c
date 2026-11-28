/*
 * XREFs of ??$_Buffered_inplace_merge_unchecked_impl@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FD38
 * Callers:
 *     ??$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00U?$less@X@0@@Z @ 0x180171788 (--$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAXPEAUEnrichedA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Buffered_inplace_merge_unchecked_impl<tip2::details::EnrichedAggregateReport *,std::less<void>>(
        void *a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        __int64 a7,
        char a8)
{
  if ( a4 <= a5 && a4 <= a7 )
    return std::_Inplace_merge_buffer_left<tip2::details::EnrichedAggregateReport *,std::less<void>>(a1);
  if ( a5 > a7 )
    return std::_Buffered_inplace_merge_divide_and_conquer<tip2::details::EnrichedAggregateReport *,std::less<void>>(
             (__int64)a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8);
  return std::_Inplace_merge_buffer_right<tip2::details::EnrichedAggregateReport *,std::less<void>>(a1);
}
