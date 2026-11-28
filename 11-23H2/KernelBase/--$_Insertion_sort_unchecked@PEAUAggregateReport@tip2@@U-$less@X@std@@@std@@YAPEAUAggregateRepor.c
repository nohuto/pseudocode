/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0U?$less@X@0@@Z @ 0x1800CF664
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1800CFF68 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x1800D1EB0 (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

__int128 *__fastcall std::_Insertion_sort_unchecked<tip2::AggregateReport *,std::less<void>>(__int64 a1, __int128 *a2)
{
  void *v4; // r14
  __int128 *v5; // rbx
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

  if ( (__int128 *)a1 != a2 )
  {
    v4 = (void *)(a1 + 24);
    v5 = (__int128 *)(a1 + 24);
    if ( (__int128 *)(a1 + 24) != a2 )
    {
      v6 = a1;
      do
      {
        v7 = *((_QWORD *)v5 + 2);
        v16 = *v5;
        v17 = v7;
        if ( (unsigned __int8)tip2::operator<(&v16, a1, v5) )
        {
          memmove_0(v4, v8, v9 - a1);
          v10 = v17;
          *(_OWORD *)a1 = v16;
          *(_QWORD *)(a1 + 16) = v10;
        }
        else
        {
          for ( i = v6; (unsigned __int8)tip2::operator<(&v16, i, v9); i = v13 - 24 )
          {
            *(_OWORD *)v12 = *(_OWORD *)v13;
            *(_QWORD *)(v12 + 16) = *(_QWORD *)(v13 + 16);
            v9 = v13;
          }
          v14 = v17;
          *(_OWORD *)v12 = v16;
          *(_QWORD *)(v12 + 16) = v14;
        }
        v5 = (__int128 *)((char *)v5 + 24);
        v6 += 24LL;
      }
      while ( v5 != a2 );
    }
  }
  return a2;
}
