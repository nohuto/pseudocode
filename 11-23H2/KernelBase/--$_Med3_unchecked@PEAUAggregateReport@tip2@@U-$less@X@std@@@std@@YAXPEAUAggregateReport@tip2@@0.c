/*
 * XREFs of ??$_Med3_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x1800CF80C
 * Callers:
 *     ??$_Guess_median_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x1800CF430 (--$_Guess_median_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x1800D1EB0 (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 */

__int64 __fastcall std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v3; // rdx
  __int64 v4; // r8
  __int128 *v5; // r9
  __int128 v6; // xmm3
  __int64 v7; // xmm2_8
  __int64 result; // rax
  __int128 *v9; // r8
  __int128 *v10; // r9
  __int64 v11; // r10
  __int128 v12; // xmm3
  __int64 v13; // xmm2_8
  __int128 *v14; // r9
  __int128 *v15; // r10
  __int128 v16; // xmm3
  __int64 v17; // xmm2_8

  if ( (unsigned __int8)tip2::operator<(a2, a1, a3) )
  {
    v6 = *v5;
    v7 = *((_QWORD *)v5 + 2);
    *v5 = *v3;
    *((_QWORD *)v5 + 2) = *((_QWORD *)v3 + 2);
    *v3 = v6;
    *((_QWORD *)v3 + 2) = v7;
  }
  result = tip2::operator<(v4, v5, v4);
  if ( (_BYTE)result )
  {
    v12 = *v9;
    v13 = *((_QWORD *)v9 + 2);
    *v9 = *v10;
    *((_QWORD *)v9 + 2) = *((_QWORD *)v10 + 2);
    *v10 = v12;
    *((_QWORD *)v10 + 2) = v13;
    result = tip2::operator<(v10, v11, v9);
    if ( (_BYTE)result )
    {
      v16 = *v14;
      v17 = *((_QWORD *)v14 + 2);
      *v14 = *v15;
      *((_QWORD *)v14 + 2) = *((_QWORD *)v15 + 2);
      *v15 = v16;
      *((_QWORD *)v15 + 2) = v17;
    }
  }
  return result;
}
