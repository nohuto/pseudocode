/*
 * XREFs of ??$_Sort_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x18013F544
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x180061C1C (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@_J1$$QEAU123@U?$less@X@0@@Z @ 0x18013F368 (--$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U-$less@X@std@@@std@@YAXPEAUAgg.c)
 */

__int64 __fastcall std::_Sort_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int128 *v4; // rsi
  __int64 result; // rax
  signed __int64 v6; // rdx
  __int64 v7; // xmm1_8
  __int128 v8; // xmm0
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]

  v2 = a2 - a1;
  if ( a2 - a1 >= 48 )
  {
    v4 = (__int128 *)(a2 - 24);
    do
    {
      result = 0xAAAAAAAAAAAAAAABuLL * v2;
      v6 = v2 / 0x18uLL;
      v2 = (__int64)v4 - a1;
      if ( v6 >= 2 )
      {
        v7 = *((_QWORD *)v4 + 2);
        v9 = *v4;
        v8 = *(_OWORD *)a1;
        v10 = v7;
        *v4 = v8;
        *((_QWORD *)v4 + 2) = *(_QWORD *)(a1 + 16);
        result = std::_Pop_heap_hole_by_index<tip::details::AggregateReport *,tip::details::AggregateReport,std::less<void>>(
                   a1,
                   0LL,
                   0xAAAAAAAAAAAAAAABuLL * (v2 >> 3),
                   (__int64)&v9);
      }
      v4 = (__int128 *)((char *)v4 - 24);
    }
    while ( v2 >= 48 );
  }
  return result;
}
