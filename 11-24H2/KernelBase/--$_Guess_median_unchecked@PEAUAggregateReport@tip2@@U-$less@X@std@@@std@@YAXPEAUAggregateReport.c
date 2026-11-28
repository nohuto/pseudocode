/*
 * XREFs of ??$_Guess_median_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x180170834
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x180170E4C (--$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YA-AU-$pa.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x180170D94 (--$_Med3_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 */

__int64 __fastcall std::_Guess_median_unchecked<tip2::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbp
  signed __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // r11

  v4 = a3;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a3 - a1) >> 3);
  if ( v5 > 40 )
  {
    v6 = 3 * ((v5 + 1) >> 3);
    v7 = 16 * v6;
    v8 = 8 * v6;
    v9 = 8 * v6 + a1;
    std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(a1, v9, 16 * v6 + a1);
    std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(a2 - v8, a2, v8 + a2);
    std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(v4 - v7, v4 - v8, v4);
    a1 = v9;
    a3 = v10;
  }
  return std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(a1, a2, a3);
}
