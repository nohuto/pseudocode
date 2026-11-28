/*
 * XREFs of ??$_Rotate_one_right@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00@Z @ 0x18017144C
 * Callers:
 *     ??$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FC00 (--$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@s.c)
 *     ??$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00U?$less@X@0@@Z @ 0x180171788 (--$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAXPEAUEnrichedA.c)
 * Callees:
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

void *__fastcall std::_Rotate_one_right<tip2::details::EnrichedAggregateReport *>(char *Src, __int128 *a2, __int64 a3)
{
  int v3; // ebx
  void *result; // rax
  __int128 v6; // [rsp+20h] [rbp-28h]
  __int128 v7; // [rsp+30h] [rbp-18h]

  v3 = *((_DWORD *)a2 + 8);
  v6 = *a2;
  v7 = a2[1];
  result = memmove_0((void *)(a3 - ((char *)a2 - Src)), Src, (char *)a2 - Src);
  *(_OWORD *)Src = v6;
  *((_OWORD *)Src + 1) = v7;
  *((_DWORD *)Src + 8) = v3;
  return result;
}
