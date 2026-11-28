/*
 * XREFs of ??$_Med3_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@00U?$less@X@0@@Z @ 0x18013EDD0
 * Callers:
 *     ??$_Guess_median_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@00U?$less@X@0@@Z @ 0x18013EC38 (--$_Guess_median_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregat.c)
 * Callees:
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x18006E9D0 (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 */

bool __fastcall std::_Med3_unchecked<tip::details::AggregateReport *,std::less<void>>(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int128 v5; // xmm3
  __int64 v6; // xmm2_8
  bool result; // al
  __int128 *v8; // r8
  __int64 v9; // r9
  __int64 v10; // r10
  __int128 v11; // xmm3
  __int64 v12; // xmm2_8
  __int128 *v13; // r9
  __int128 *v14; // r10
  __int128 v15; // xmm3
  __int64 v16; // xmm2_8

  if ( tip::details::operator<(a2, a1) )
  {
    v5 = *(_OWORD *)v4;
    v6 = *(_QWORD *)(v4 + 16);
    *(_OWORD *)v4 = *(_OWORD *)v2;
    *(_QWORD *)(v4 + 16) = *(_QWORD *)(v2 + 16);
    *(_OWORD *)v2 = v5;
    *(_QWORD *)(v2 + 16) = v6;
  }
  result = tip::details::operator<(v3, v4);
  if ( result )
  {
    v11 = *v8;
    v12 = *((_QWORD *)v8 + 2);
    *v8 = *(_OWORD *)v9;
    *((_QWORD *)v8 + 2) = *(_QWORD *)(v9 + 16);
    *(_OWORD *)v9 = v11;
    *(_QWORD *)(v9 + 16) = v12;
    result = tip::details::operator<(v9, v10);
    if ( result )
    {
      v15 = *v13;
      v16 = *((_QWORD *)v13 + 2);
      *v13 = *v14;
      *((_QWORD *)v13 + 2) = *((_QWORD *)v14 + 2);
      *v14 = v15;
      *((_QWORD *)v14 + 2) = v16;
    }
  }
  return result;
}
