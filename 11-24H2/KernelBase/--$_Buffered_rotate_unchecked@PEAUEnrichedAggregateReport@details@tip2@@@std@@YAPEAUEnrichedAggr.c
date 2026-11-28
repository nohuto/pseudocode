/*
 * XREFs of ??$_Buffered_rotate_unchecked@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@QEAU123@00_J101@Z @ 0x18016FD7C
 * Callers:
 *     ??$_Buffered_inplace_merge_divide_and_conquer2@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@0011@Z @ 0x18016F9EC (--$_Buffered_inplace_merge_divide_and_conquer2@PEAUEnrichedAggregateReport@details@tip2@@U-$less.c)
 * Callees:
 *     ??$rotate@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@00@Z @ 0x180172028 (--$rotate@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAPEAUEnrichedAggregateReport@details@.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

_BYTE *__fastcall std::_Buffered_rotate_unchecked<tip2::details::EnrichedAggregateReport *>(
        _BYTE *a1,
        void *Src,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *Srca,
        __int64 a7)
{
  size_t v11; // r14
  size_t v12; // rbx

  if ( !a4 )
    return (_BYTE *)a3;
  if ( !a5 )
    return a1;
  if ( a4 > a5 || a4 > a7 )
  {
    if ( a5 > a7 )
    {
      return (_BYTE *)std::rotate<tip2::details::EnrichedAggregateReport *>();
    }
    else
    {
      v12 = a3 - (_QWORD)Src;
      memmove_0(Srca, Src, a3 - (_QWORD)Src);
      memmove_0((void *)(a3 - ((_BYTE *)Src - a1)), a1, (_BYTE *)Src - a1);
      memmove_0(a1, Srca, v12);
      return &a1[v12];
    }
  }
  else
  {
    memmove_0(Srca, a1, (_BYTE *)Src - a1);
    v11 = a3 - (_QWORD)Src;
    memmove_0(a1, Src, v11);
    memmove_0(&a1[v11], Srca, (_BYTE *)Src - a1);
    return &a1[v11];
  }
}
