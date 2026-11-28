/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0U?$less@X@0@@Z @ 0x180170B8C
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1801715E8 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E69C (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

__int64 __fastcall std::_Insertion_sort_unchecked<tip2::AggregateReport *,std::less<void>>(__int64 a1, __int64 a2)
{
  void *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // xmm1_8
  const void *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // xmm1_8
  __int64 i; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // xmm1_8
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-18h]

  if ( a1 != a2 )
  {
    v4 = (void *)(a1 + 24);
    v5 = a1 + 24;
    if ( a1 + 24 != a2 )
    {
      v6 = a1;
      do
      {
        v7 = *(_QWORD *)(v5 + 16);
        v16 = *(_OWORD *)v5;
        v17 = v7;
        if ( tip2::operator<((__int64)&v16, a1) )
        {
          memmove_0(v4, v8, v9 - a1);
          v10 = v17;
          *(_OWORD *)a1 = v16;
          *(_QWORD *)(a1 + 16) = v10;
        }
        else
        {
          for ( i = v6; tip2::operator<((__int64)&v16, i); i = v13 - 24 )
          {
            *(_OWORD *)v12 = *(_OWORD *)v13;
            *(_QWORD *)(v12 + 16) = *(_QWORD *)(v13 + 16);
          }
          v14 = v17;
          *(_OWORD *)v12 = v16;
          *(_QWORD *)(v12 + 16) = v14;
        }
        v5 += 24LL;
        v6 += 24LL;
      }
      while ( v5 != a2 );
    }
  }
  return a2;
}
