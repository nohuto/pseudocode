/*
 * XREFs of ??$_Make_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x18013ECF8
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x180061C1C (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@_J1$$QEAU123@U?$less@X@0@@Z @ 0x18013F368 (--$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U-$less@X@std@@@std@@YAXPEAUAgg.c)
 */

__int64 __fastcall std::_Make_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  signed __int64 v6; // rbp
  __int64 v7; // rdi
  __int128 *v8; // rsi
  __int128 v9; // xmm0
  int v10; // [rsp+20h] [rbp-58h]
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]

  result = 0xAAAAAAAAAAAAAAABuLL;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a2 - a1) >> 3);
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = (__int128 *)(a1 + 24 * v7);
    do
    {
      v8 = (__int128 *)((char *)v8 - 24);
      LOBYTE(v10) = a3;
      v9 = *v8;
      --v7;
      v12 = *((_QWORD *)v8 + 2);
      v11 = v9;
      result = std::_Pop_heap_hole_by_index<tip::details::AggregateReport *,tip::details::AggregateReport,std::less<void>>(
                 a1,
                 v7,
                 v6,
                 &v11,
                 v10);
    }
    while ( v7 > 0 );
  }
  return result;
}
